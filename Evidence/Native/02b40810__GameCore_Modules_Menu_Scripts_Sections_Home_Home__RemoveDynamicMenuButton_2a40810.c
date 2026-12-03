/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$RemoveDynamicMenuButton
void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__RemoveDynamicMenuButton (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* dynamicMenuButton, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b40ac8) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$RemoveDynamicMenuButton
   void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__RemoveDynamicMenuButton
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* dynamicMenuButton,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__RemoveDynamicMenuButton_2a40810
               (long param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  undefined1 auVar10 [16];
  long lStack_28;
  
  if ((bRam000000000646e316 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a7f8);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06076570);
    FUN_028c25b8(PTR_DAT_0607a820);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0607a828);
    FUN_028c25b8(PTR_DAT_0607a830);
    FUN_028c25b8(PTR_DAT_0607a838);
    FUN_028c25b8(PTR_DAT_0607a840);
    bRam000000000646e316 = 1;
  }
  lStack_28 = 0;
  if (param_2 != (long *)0x0) {
    lVar6 = *param_2;
    lVar9 = *(long *)(param_1 + 0xd0);
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06076570) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
          goto LAB_02b40908;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06076570,1);
LAB_02b40908:
    uVar3 = (*(code *)*puVar4)(param_2,puVar4[1]);
    if (lVar9 != 0) {
      uVar7 = System_Collections_Generic_Dictionary_Int32Enum__object___TryGetValue_46f94d4
                        (lVar9,uVar3,&lStack_28,*(undefined8 *)PTR_DAT_0607a7f8);
      if ((uVar7 & 1) != 0) {
        if (lStack_28 == 0) goto LAB_02b40ac0;
        plVar5 = (long *)System_Collections_Generic_SortedList_int__object___GetEnumerator_39abf70
                                   (lStack_28,*(undefined8 *)PTR_DAT_0607a838);
        puVar2 = PTR_DAT_0607a820;
        puVar1 = PTR_DAT_0606e130;
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        do {
          lVar6 = *plVar5;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
                puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
                goto LAB_02b409b4;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_02b409b4:
          uVar7 = (*(code *)*puVar4)(plVar5,puVar4[1]);
          if ((uVar7 & 1) == 0) goto LAB_02b40a44;
          lVar6 = *plVar5;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
                puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
                goto LAB_02b40a10;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_02b40a10:
          auVar10 = (*(code *)*puVar4)(plVar5,puVar4[1]);
        } while (auVar10._8_8_ != param_2);
        if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_SortedList_int__object___Remove_39ac98c
                  (lStack_28,auVar10._0_8_ & 0xffffffff,*(undefined8 *)PTR_DAT_0607a840);
LAB_02b40a44:
        if (plVar5 != (long *)0x0) {
          lVar6 = *plVar5;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0606da20) {
                puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
                goto LAB_02b40aa0;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0606da20,0);
LAB_02b40aa0:
          (*(code *)*puVar4)(plVar5,puVar4[1]);
        }
      }
      return;
    }
  }
LAB_02b40ac0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

