using System.Collections;
using UnityEngine;

public class UIManager : MonoBehaviour, UIContainer
{
	public int LAYER;

	public int DEPTH;

	public bool CLEAR;

	private UIMesh m_UIMesh;

	private SpriteCamera m_SpriteCamera;

	private UIHandler m_UIHandler;

	private ArrayList m_Controls;

	private bool m_Enable;

	public void SetUIHandler(UIHandler ui_handler)
	{
	}

	public void Add(UIControl control)
	{
	}

	public void Remove(UIControl control)
	{
	}

	public void RemoveAll()
	{
	}

	public void Destory()
	{
	}

	public ArrayList GetControls()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetEnable(bool enable)
	{
	}

	public bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Awake()
	{
	}

	public void SetParameter(int layer, int depth, bool clear)
	{
	}

	public void Start()
	{
	}

	public void LateUpdate()
	{
	}

	public void DrawSprite(UISpriteX sprite)
	{
	}

	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	private void Initialize()
	{
	}

	private void InitializeSpriteMesh()
	{
	}

	private void InitializeSpriteCamera()
	{
	}
}
