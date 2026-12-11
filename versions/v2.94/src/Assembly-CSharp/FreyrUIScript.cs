using System;
using UnityEngine;

public class FreyrUIScript : UIStateManager, UIHandler
{
	private UIImage splashImg;

	private float startTime;

	protected Timer fadeTimer = new Timer();

	private void Awake()
	{
	}

	private void Start()
	{
		Time.timeScale = 1f;
		InitUIManager();
		FrGoToPhase(0, skipInit: false, skipClose: true, ignorePrevious: true);
	}

	private void InitUIManager()
	{
		Res2DManager.GetInstance().Init(2);
		m_UIManager = base.gameObject.AddComponent("UIManager") as UIManager;
		m_UIManager.SetParameter(24, 1, clear: false);
		m_UIManager.SetUIHandler(this);
		m_UIPopupManager = GetPopup();
		m_UIPopupManager.SetParameter(24, 3, clear: false);
		GameObject gameObject = GameObject.Find("MenuMusic");
		if (gameObject == null)
		{
			GameObject original = Resources.Load("Audio/MenuMusic") as GameObject;
			gameObject = UnityEngine.Object.Instantiate(original, new Vector3(-0.5f, 1f, 0f), Quaternion.identity) as GameObject;
			gameObject.name = "MenuMusic";
			UnityEngine.Object.DontDestroyOnLoad(gameObject);
		}
	}

	protected override void FrInit(int phase)
	{
		switch (phase)
		{
		case 0:
		{
			m_UIManager.RemoveAll();
			m_UIManager.transform.position = Vector3.up * 10000f;
			UnitUI ui = Res2DManager.GetInstance().vUI[2];
			splashImg = new UIImage();
			splashImg.AddObject(ui, 0, 0);
			splashImg.Rect = splashImg.GetObjectRect();
			splashImg.Enable = true;
			m_UIManager.Add(splashImg);
			FadeAnimationScript.GetInstance().FadeOutBlack();
			fadeTimer.Name = "Logo";
			fadeTimer.SetTimer(0.5f, doAtStart: false);
			break;
		}
		case 19:
			FadeAnimationScript.GetInstance().FadeInBlack();
			fadeTimer.Name = "Logo";
			fadeTimer.SetTimer(0.5f, doAtStart: false);
			break;
		}
	}

	protected override void FrClose(int phase)
	{
		switch (phase)
		{
		}
	}

	protected override void FrUpdate(int phase)
	{
		switch (phase)
		{
		case 0:
			FrGoToPhase(18, skipInit: false, skipClose: false, ignorePrevious: false);
			break;
		case 1:
			if (Res2DManager.GetInstance().LoadResPro())
			{
				FrGoToPhase(FrGetPreviousPhase(), skipInit: true, skipClose: false, ignorePrevious: false);
			}
			break;
		case 18:
		{
			if (!FadeAnimationScript.GetInstance().FadeOutComplete())
			{
				break;
			}
			UITouchInner[] array = iPhoneInputMgr.MockTouches();
			foreach (UITouchInner touch in array)
			{
				if (!(m_UIManager != null) || m_UIManager.HandleInput(touch))
				{
				}
			}
			break;
		}
		case 19:
			if (FadeAnimationScript.GetInstance().FadeInComplete())
			{
				FrFree();
				Application.LoadLevel("StartMenu");
			}
			break;
		}
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
		if (control == splashImg && command == 0)
		{
			FrGoToPhase(19, skipInit: false, skipClose: false, ignorePrevious: false);
		}
	}

	public void StartLoading(byte mode, int nMax)
	{
		Res2DManager.GetInstance().LoadResInit(mode, nMax);
		FrGoToPhase(1, skipInit: false, skipClose: true, ignorePrevious: false);
	}

	public override void FrFree()
	{
		Res2DManager.GetInstance().FreeUI(2, bFreeMaterial: true);
		m_UIManager.RemoveAll();
		UnitUI ui = Res2DManager.GetInstance().vUI[22];
		UIImage uIImage = new UIImage();
		uIImage.AddObject(ui, 0, 0);
		uIImage.Rect = uIImage.GetObjectRect();
		uIImage.SetColor(Color.black);
		float num = (float)Screen.width / (float)Screen.height - UIConstant.ScreenLocalWidth / UIConstant.ScreenLocalHeight;
		if (num > 0f)
		{
			float num2 = (int)Math.Abs((float)Screen.height * UIConstant.ScreenLocalWidth / UIConstant.ScreenLocalHeight - (float)Screen.width);
			num2 *= 1.5f;
			uIImage.SetSize(new Vector2(UIConstant.ScreenLocalWidth + num2, UIConstant.ScreenLocalHeight));
		}
		else if (num < 0f)
		{
			float num3 = (int)Math.Abs((float)Screen.width * UIConstant.ScreenLocalHeight / UIConstant.ScreenLocalWidth - (float)Screen.height);
			num3 *= 1.5f;
			uIImage.SetSize(new Vector2(UIConstant.ScreenLocalWidth, UIConstant.ScreenLocalHeight + num3));
		}
		else
		{
			uIImage.SetSize(new Vector2(UIConstant.ScreenLocalWidth, UIConstant.ScreenLocalHeight));
		}
		m_UIManager.Add(uIImage);
	}
}
