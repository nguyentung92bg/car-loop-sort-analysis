/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetMessageText
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetMessageText (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, System_String_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetMessageText
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetMessageText
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, System_String_o* text, const
   MethodInfo* method); */

ulong _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetMessageText_2d1e6c0
                (long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  
  if ((bRam000000000646fbcd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fbcd = 1;
  }
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if ((*(long *)(param_1 + 0x30) == 0) ||
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0), lVar3 == 0
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((uVar2 & 1) != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam00000000064806b0)(lVar3,0);
    return uVar2;
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
  plVar4 = *(long **)(param_1 + 0x30);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,param_2,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = (**(code **)(*plVar4 + 0x548))(plVar4,*(undefined8 *)(*plVar4 + 0x550));
  uVar2 = System_String__op_Inequality_4d37bc4(uVar1,param_2,0);
  if ((uVar2 & 1) != 0) {
    uVar2 = (**(code **)(*plVar4 + 0x558))(plVar4,param_2,*(undefined8 *)(*plVar4 + 0x560));
  }
  return uVar2;
}

