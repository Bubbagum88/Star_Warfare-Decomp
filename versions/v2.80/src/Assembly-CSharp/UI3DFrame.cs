using System.Collections.Generic;
using UnityEngine;

public class UI3DFrame : UIPanelX, UIHandler
{
	protected GameObject m_Model;

	protected UIMove m_UIMove;

	protected Vector3 m_Pos;

	protected Vector3 m_CenterOffset;

	protected Vector3 m_Rotation;

	protected List<GameObject> m_SubModel;

	public Vector3 CenterOffset
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public UI3DFrame(Rect rect, Vector3 pos, Vector3 rotation)
	{
	}

	public void AddSubModel(GameObject obj)
	{
	}

	public List<GameObject> GetSubModel()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetModel(GameObject obj)
	{
	}

	public GameObject GetModel()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetPosition(Vector3 pos)
	{
	}

	public Vector3 GetPosition()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetScale(Vector3 scale)
	{
	}

	public void SetRotate(Vector3 rotate)
	{
	}

	public void ClearModels()
	{
	}

	public override void Show()
	{
	}

	public override void Hide()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
