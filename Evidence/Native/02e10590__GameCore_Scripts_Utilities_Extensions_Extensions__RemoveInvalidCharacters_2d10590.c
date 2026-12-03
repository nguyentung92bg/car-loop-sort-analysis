/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$RemoveInvalidCharacters
System_ValueTuple_string__bool__o _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveInvalidCharacters (System_String_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$RemoveInvalidCharacters
   System_ValueTuple_string__bool__o
   _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveInvalidCharacters (System_String_o*
   text, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_Utilities_Extensions_Extensions__RemoveInvalidCharacters_2d10590(long param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646fb46 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06089a18);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06089b50);
    FUN_028c25b8(PTR_DAT_06076af8);
    FUN_028c25b8(PTR_DAT_06089b58);
    FUN_028c25b8(PTR_DAT_06089b60);
    bRam000000000646fb46 = 1;
  }
  puVar4 = PTR_DAT_06089b58;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    uVar7 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_06089a18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = System_Text_RegularExpressions_Regex__Replace_54cc578
                      (param_1,*(undefined8 *)puVar4,uVar7,0);
    puVar5 = PTR_DAT_06089b60;
    puVar4 = PTR_DAT_06076af8;
    if (lVar6 != 0) {
      iVar2 = *(int *)(lVar6 + 0x10);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveNewLines_2d106f8(lVar6);
      lVar6 = System_Text_RegularExpressions_Regex__Replace_54cc578
                        (uVar7,*(undefined8 *)puVar5,*(undefined8 *)puVar4,0);
      puVar4 = PTR_DAT_06089b50;
      if (lVar6 != 0) {
        uVar7 = System_String__TrimStart_4d3c1fc(lVar6,0);
        uStack_40 = 0;
        uStack_38 = 0;
        System_ValueTuple_object__bool____ctor_3e0a690
                  (&uStack_40,uVar7,0 < iVar1 - iVar2,*(undefined8 *)puVar4);
        auVar3._8_8_ = uStack_38;
        auVar3._0_8_ = uStack_40;
        return auVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

