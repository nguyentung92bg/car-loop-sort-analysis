/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$AddDynamicMenuButton
int32_t _GameCore_Modules_Menu_Scripts_Sections_Home_Home__AddDynamicMenuButton (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* dynamicMenuButton, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$AddDynamicMenuButton
   int32_t _GameCore_Modules_Menu_Scripts_Sections_Home_Home__AddDynamicMenuButton
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* dynamicMenuButton,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Home_Home__AddDynamicMenuButton_2a404cc
          (long param_1,long *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  long lStack_38;
  
  if ((bRam000000000646e315 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a7f0);
    FUN_028c25b8(PTR_DAT_0607a7f8);
    FUN_028c25b8(PTR_DAT_06076570);
    FUN_028c25b8(PTR_DAT_0607a800);
    FUN_028c25b8(PTR_DAT_0607a808);
    FUN_028c25b8(PTR_DAT_0607a810);
    FUN_028c25b8(PTR_DAT_0607a818);
    bRam000000000646e315 = 1;
  }
  puVar1 = PTR_DAT_06076570;
  lStack_38 = 0;
  if (param_2 != (long *)0x0) {
    lVar6 = *param_2;
    lVar9 = *(long *)(param_1 + 0xd0);
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06076570) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
          goto LAB_02b405b0;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06076570,1);
LAB_02b405b0:
    uVar2 = (*(code *)*puVar4)(param_2,puVar4[1]);
    if (lVar9 != 0) {
      uVar7 = System_Collections_Generic_Dictionary_Int32Enum__object___TryGetValue_46f94d4
                        (lVar9,uVar2,&lStack_38,*(undefined8 *)PTR_DAT_0607a7f8);
      if ((uVar7 & 1) == 0) {
        lVar6 = *param_2;
        lVar9 = *(long *)(param_1 + 0xd0);
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
              puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
              goto LAB_02b4068c;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,1);
LAB_02b4068c:
        uVar2 = (*(code *)*puVar4)(param_2,puVar4[1]);
        lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607a818);
        System_Collections_Generic_SortedList_int__object____ctor_39aab10
                  (lVar6,*(undefined8 *)PTR_DAT_0607a810);
        if (((*(long *)(param_1 + 200) != 0) &&
            (uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Home_DynamicMenuButtonOrder__GetSiblingIndex_2a40b8c
                               (*(long *)(param_1 + 200),param_2), lVar6 != 0)) &&
           (System_Collections_Generic_SortedList_int__object___Add_39aad3c
                      (lVar6,uVar3,param_2,*(undefined8 *)PTR_DAT_0607a800), lVar9 != 0)) {
          System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
                    (lVar9,uVar2,lVar6,*(undefined8 *)PTR_DAT_0607a7f0);
          return 1;
        }
      }
      else if ((*(long *)(param_1 + 200) != 0) &&
              (uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Home_DynamicMenuButtonOrder__GetSiblingIndex_2a40b8c
                                 (*(long *)(param_1 + 200),param_2), lStack_38 != 0)) {
        System_Collections_Generic_SortedList_int__object___Add_39aad3c
                  (lStack_38,uVar2,param_2,*(undefined8 *)PTR_DAT_0607a800);
        if (lStack_38 != 0) {
          uVar5 = System_Collections_Generic_SortedList_int__object___IndexOfKey_39ac668
                            (lStack_38,uVar2,*(undefined8 *)PTR_DAT_0607a808);
          return uVar5;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

