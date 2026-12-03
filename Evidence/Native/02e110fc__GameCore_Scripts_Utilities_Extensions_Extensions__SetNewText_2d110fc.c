/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetNewText
void _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText (TMPro_TextMeshProUGUI_o* textMeshProUGUI, System_String_o* text, bool resetSubMeshes, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetNewText
   void _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText (TMPro_TextMeshProUGUI_o*
   textMeshProUGUI, System_String_o* text, bool resetSubMeshes, const MethodInfo* method); */

ulong _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                (long *param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb4f = 1;
  }
  if (param_1 != (long *)0x0) {
    uVar2 = (**(code **)(*param_1 + 0x548))(param_1,*(undefined8 *)(*param_1 + 0x550));
    uVar3 = System_String__op_Inequality_4d37bc4(uVar2,param_2,0);
    if ((uVar3 & 1) != 0) {
      uVar3 = (**(code **)(*param_1 + 0x558))(param_1,param_2,*(undefined8 *)(*param_1 + 0x560));
      if ((param_3 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar1 = PTR_DAT_06089c08;
        if ((bRam000000000646fb50 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06089c08);
          bRam000000000646fb50 = 1;
        }
        uStack_48 = 0;
        plStack_50 = (long *)0x0;
        uStack_38 = 0;
        uStack_40 = 0;
        uStack_58 = 0;
        uStack_60 = 0;
        thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
        plStack_50 = param_1;
        thunk_FUN_028d9024(&plStack_50,param_1);
        uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
        Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_Extensions__ResetSubMeshUI_d__143__30e5da4
                  ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
        return 0;
      }
    }
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

