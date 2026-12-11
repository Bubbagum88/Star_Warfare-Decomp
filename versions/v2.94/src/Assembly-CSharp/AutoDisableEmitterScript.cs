using UnityEngine;

public class AutoDisableEmitterScript : MonoBehaviour
{
	protected Timer timer = new Timer();

	private void Start()
	{
		timer.SetTimer(4f, doAtStart: false);
	}

	private void Update()
	{
		if (timer.Ready())
		{
			particleEmitter.emit = false;
			timer.Do();
		}
	}
}
