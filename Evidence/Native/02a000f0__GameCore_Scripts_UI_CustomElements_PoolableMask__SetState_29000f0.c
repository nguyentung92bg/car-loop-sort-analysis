/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PoolableMask$$SetState
void _GameCore_Scripts_UI_CustomElements_PoolableMask__SetState (_GameCore_Scripts_UI_CustomElements_PoolableMask_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PoolableMask$$SetState
   void _GameCore_Scripts_UI_CustomElements_PoolableMask__SetState
   (_GameCore_Scripts_UI_CustomElements_PoolableMask_o* __this, bool isActive, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_CustomElements_PoolableMask__SetState_29000f0(long param_1,uint param_2)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar1 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar1,param_2 & 1,0);
    plVar2 = *(long **)(param_1 + 0x30);
    if (plVar2 != (long *)0x0) {
                    /* try { // try from 02a00124 to 02b00133 has its CatchHandler @ 02a0021c */
                    /* WARNING: Could not recover jumptable at 0x02a0013c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x2c8))(plVar2,param_2 & 1,*(undefined8 *)(*plVar2 + 0x2d0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

