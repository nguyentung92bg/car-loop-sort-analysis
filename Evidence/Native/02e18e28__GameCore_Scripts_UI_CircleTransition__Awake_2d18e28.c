/* IL2CPP: _GameCore.Scripts.UI.CircleTransition$$Awake
void _GameCore_Scripts_UI_CircleTransition__Awake (_GameCore_Scripts_UI_CircleTransition_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CircleTransition$$Awake
   void _GameCore_Scripts_UI_CircleTransition__Awake (_GameCore_Scripts_UI_CircleTransition_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_CircleTransition__Awake_2d18e28(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  
  _GameCore_Scripts_UI_CircleTransition__SetupImage_2d18e40();
  puVar2 = PTR_DAT_06089ea0;
  puVar1 = PTR_DAT_0606f498;
  if ((bRam000000000646fb95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089ea0);
    FUN_028c25b8(PTR_DAT_0606f498);
    bRam000000000646fb95 = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x40);
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  UnityEngine_Material___ctor_5844b8c(lVar3,uVar5,0);
  plVar6 = (long *)(param_1 + 0x50);
  *plVar6 = lVar3;
  thunk_FUN_028d9024(plVar6,lVar3);
  lVar3 = *plVar6;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (lVar3 != 0) {
    UnityEngine_Material__SetColor_5844fa0
              (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
               *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),lVar3,
               *(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 4),0);
    if (*(long *)(param_1 + 0x50) != 0) {
      UnityEngine_Material__SetFloat_5846a04
                (*(undefined4 *)(param_1 + 0x34),*(long *)(param_1 + 0x50),
                 *(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8),0);
      if (*(long *)(param_1 + 0x50) != 0) {
        UnityEngine_Material__SetFloat_5846a04
                  (0,*(long *)(param_1 + 0x50),**(undefined4 **)(*(long *)puVar2 + 0xb8),0);
        plVar4 = *(long **)(param_1 + 0x48);
        if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e190b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar4 + 0x348))(plVar4,*plVar6,*(undefined8 *)(*plVar4 + 0x350));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

