/* IL2CPP: _GameCore.Scripts.UI.PartialEffectText$$AppendInvisible
void _GameCore_Scripts_UI_PartialEffectText__AppendInvisible (System_Text_StringBuilder_o* stringBuilder, System_String_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.PartialEffectText$$AppendInvisible
   void _GameCore_Scripts_UI_PartialEffectText__AppendInvisible (System_Text_StringBuilder_o*
   stringBuilder, System_String_o* text, const MethodInfo* method); */

long _GameCore_Scripts_UI_PartialEffectText__AppendInvisible_2d1b1b4
               (long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined2 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  if ((bRam000000000646fbaa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089f08);
    FUN_028c25b8(PTR_DAT_06089b48);
    bRam000000000646fbaa = 1;
  }
  puVar3 = PTR_DAT_06089b48;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Text_StringBuilder__Append_4d44954(param_1,*(undefined8 *)PTR_DAT_06089f08,0);
  System_Text_StringBuilder__Append_4d44954(param_1,param_2,0);
  lVar6 = *(long *)puVar3;
  if (lVar6 != 0) {
    lVar7 = *(long *)(param_1 + 0x10);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(param_1,lVar6,0);
    }
    uVar2 = *(uint *)(param_1 + 0x20);
    iVar1 = *(int *)(lVar6 + 0x10);
    if ((int)(iVar1 + uVar2) < *(int *)(lVar7 + 0x18)) {
      if (iVar1 < 3) {
        if (0 < iVar1) {
          uVar4 = System_String__get_Chars_4d33604(lVar6,0,0);
          if (*(uint *)(lVar7 + 0x18) <= uVar2) {
LAB_04e44a54:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          *(undefined2 *)(lVar7 + (long)(int)uVar2 * 2 + 0x20) = uVar4;
          if (1 < iVar1) {
            uVar4 = System_String__get_Chars_4d33604(lVar6,1,0);
            if (*(uint *)(lVar7 + 0x18) <= uVar2 + 1) goto LAB_04e44a54;
            *(undefined2 *)(lVar7 + (long)(int)(uVar2 + 1) * 2 + 0x20) = uVar4;
          }
        }
      }
      else {
        iVar5 = System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData_4ddf6dc(0);
        if (*(uint *)(lVar7 + 0x18) <= uVar2) goto LAB_04e44a54;
        System_String__wstrcpy_4d37fcc(lVar7 + (long)(int)uVar2 * 2 + 0x20,lVar6 + iVar5,iVar1,0);
      }
      *(uint *)(param_1 + 0x20) = iVar1 + uVar2;
    }
    else {
      System_Text_StringBuilder__AppendHelper_4d44a58(param_1,lVar6);
    }
  }
  return param_1;
}

