/* IL2CPP: _GameCore.Scripts.UI.CircleTransition$$CloseImmediate
void _GameCore_Scripts_UI_CircleTransition__CloseImmediate (_GameCore_Scripts_UI_CircleTransition_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CircleTransition$$CloseImmediate
   void _GameCore_Scripts_UI_CircleTransition__CloseImmediate
   (_GameCore_Scripts_UI_CircleTransition_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_CircleTransition__CloseImmediate_2d19214(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  
  if ((bRam000000000646fb98 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089ea0);
    bRam000000000646fb98 = 1;
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*(long *)(param_1 + 0x58),0,0);
  }
  puVar2 = PTR_DAT_06089ea0;
  plVar3 = *(long **)(param_1 + 0x48);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x2c8))(plVar3,1,*(undefined8 *)(*plVar3 + 0x2d0));
    lVar4 = *(long *)(param_1 + 0x50);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (lVar4 != 0) {
      uVar1 = **(undefined4 **)(*(long *)puVar2 + 0xb8);
      if (pcRam000000000647fb98 == (code *)0x0) {
        pcRam000000000647fb98 = (code *)FUN_028c257c(&UNK_0128cfab);
      }
                    /* WARNING: Could not recover jumptable at 0x05946a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000647fb98)(0x3f800000,lVar4,uVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

