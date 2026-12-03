/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.RandomUserNamesData$$GetRandomNoun
System_String_o* _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__GetRandomNoun (_GameCore_Modules_UserProfile_Scripts_RandomUserNamesData_o* __this, int32_t limit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.RandomUserNamesData$$GetRandomNoun
   System_String_o* _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__GetRandomNoun
   (_GameCore_Modules_UserProfile_Scripts_RandomUserNamesData_o* __this, int32_t limit, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__GetRandomNoun_299863c
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  
  puVar1 = PTR_DAT_06076b00;
  if ((bRam000000000646dd62 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ae0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076ae8);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_060733b8);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06076b08);
    FUN_028c25b8(PTR_DAT_06076b00);
    bRam000000000646dd62 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar1 = PTR_DAT_060733b8;
  if (lVar4 != 0) {
    *(undefined4 *)(lVar4 + 0x10) = param_2;
    puVar2 = PTR_DAT_06076b08;
    lVar11 = *(long *)(param_1 + 0x20);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
    if ((lVar11 != 0) &&
       (plVar6 = (long *)System_Collections_Generic_List_object___FindAll_35b3f00
                                   (lVar11,uVar5,*(undefined8 *)PTR_DAT_06076ae8),
       puVar1 = PTR_DAT_06076ae0, plVar6 != (long *)0x0)) {
      if ((int)plVar6[3] < 1) {
        return **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
      }
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar4 = *(long *)puVar1;
      if (*(long *)(lVar4 + 0x38) == 0) {
        FUN_028afdac(lVar4);
      }
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar11 = *(long *)(*(long *)(lVar4 + 0x38) + 8);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_028afd50(lVar11);
      }
      lVar8 = *plVar6;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar11) {
            puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_0324d8ec;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar11,0);
LAB_0324d8ec:
      uVar3 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      uVar3 = UnityEngine_Random__Range_58631a8(0,uVar3,0);
      lVar4 = **(long **)(lVar4 + 0x38);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_028afd50(lVar4);
      }
      lVar11 = *plVar6;
      uVar9 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar4) {
            puVar7 = (undefined8 *)(lVar11 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_0324d970;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar4,0);
LAB_0324d970:
                    /* WARNING: Could not recover jumptable at 0x0324d984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)*puVar7)(plVar6,uVar3,puVar7[1]);
      return uVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

