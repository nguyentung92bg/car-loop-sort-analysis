/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PoolableMask$$OnReset
void _GameCore_Scripts_UI_CustomElements_PoolableMask__OnReset (_GameCore_Scripts_UI_CustomElements_PoolableMask_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PoolableMask$$OnReset
   void _GameCore_Scripts_UI_CustomElements_PoolableMask__OnReset
   (_GameCore_Scripts_UI_CustomElements_PoolableMask_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_PoolableMask__OnReset_2900148(long param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar1 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar1,0,0);
    plVar2 = *(long **)(param_1 + 0x30);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a0013c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x2c8))(plVar2,0,*(undefined8 *)(*plVar2 + 0x2d0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

