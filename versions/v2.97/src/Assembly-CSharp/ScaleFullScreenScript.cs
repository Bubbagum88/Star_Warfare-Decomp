using UnityEngine;

public class ScaleFullScreenScript : MonoBehaviour
{
	private UIRoot uiRoot;

	private void Start()
	{
		uiRoot = NGUITools.FindInParents<UIRoot>(gameObject);
		float num = uiRoot.activeHeight;
		transform.localScale = new Vector3(num * (float)Screen.width / (float)Screen.height, num, transform.localScale.z);
	}
}
