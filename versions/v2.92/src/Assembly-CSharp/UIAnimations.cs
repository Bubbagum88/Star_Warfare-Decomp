using System.Collections;
using UnityEngine;

internal class UIAnimations
{
	public class ControlData
	{
		public int control_id;

		public Vector2 pos;

		public float angle;
	}

	public enum state
	{
		none,
		doing,
		wait_end,
		end
	}

	public int animation_id;

	public ArrayList control_data;

	private state translate_state;

	private float translate_duringtime;

	private Vector2 translate_current;

	private bool translate_exchange;

	public bool translate_have;

	public Vector2 translate_start;

	public float translate_time;

	public Vector2 translate_offset;

	public bool translate_restore;

	public bool translate_loop;

	public bool translate_reverse;

	private state rotate_state;

	private float rotate_duringtime;

	private float rotate_current;

	private bool rotate_exchange;

	public bool rotate_have;

	public float rotate_start;

	public float rotate_time;

	public float rotate_angle;

	public bool rotate_restore;

	public bool rotate_loop;

	public bool rotate_reverse;

	public state alpha_state;

	public float alpha_duringtime;

	public float alpha_deltafactor;

	public bool alpha_have;

	public float alpha_time;

	public float alpha_factor;

	public bool alpha_restore;

	public bool alpha_loop;

	public void Reset()
	{
	}

	public bool IsRuning()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Start()
	{
	}

	public void Stop()
	{
	}

	public bool IsTranslating()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Vector2 GetTranslate()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool IsRotating()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetRotate()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Update(float delta_time)
	{
	}
}
