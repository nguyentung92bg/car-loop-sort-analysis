/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Data$$get_CurrentMilestoneStage
_GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o* _GameCore_Modules_Menu_Scripts_Journey_Data__get_CurrentMilestoneStage (_GameCore_Modules_Menu_Scripts_Journey_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Data$$get_CurrentMilestoneStage
   _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o*
   _GameCore_Modules_Menu_Scripts_Journey_Data__get_CurrentMilestoneStage
   (_GameCore_Modules_Menu_Scripts_Journey_Data_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Journey_Data__get_CurrentMilestoneStage_2a4218c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  
  puVar1 = PTR_DAT_0607ad08;
  lVar3 = *(long *)(param_1 + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  if ((bRam000000000646e389 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077258,uVar6,0);
    FUN_028c25b8(PTR_DAT_06076e88);
    FUN_028c25b8(PTR_DAT_0607ad10);
    FUN_028c25b8(PTR_DAT_0607ad08);
    bRam000000000646e389 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar2 = PTR_DAT_0607ad10;
  puVar1 = PTR_DAT_06076e88;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = uVar6;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),uVar6);
    lVar7 = *(long *)(lVar3 + 0x28);
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(lVar3,lVar4,*(undefined8 *)puVar2,0);
    if (lVar7 != 0) {
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06077258);
      }
      if (0 < *(int *)(lVar7 + 0x18)) {
        uVar8 = 0;
        do {
          lVar4 = *(long *)(lVar7 + 0x10);
          if (lVar4 == 0) goto LAB_036b3ef8;
          if (*(uint *)(lVar4 + 0x18) <= uVar8) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (lVar3 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar5 = (**(code **)(lVar3 + 0x18))
                            (*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar4 + uVar8 * 8 + 0x20)
                             ,*(undefined8 *)(lVar3 + 0x28));
          if ((uVar5 & 1) != 0) {
            lVar3 = *(long *)(lVar7 + 0x10);
            if (lVar3 != 0) {
              if ((uint)uVar8 < *(uint *)(lVar3 + 0x18)) {
                return *(undefined8 *)(lVar3 + uVar8 * 8 + 0x20);
              }
              goto LAB_036b3efc;
            }
            goto LAB_036b3ef8;
          }
          uVar8 = uVar8 + 1;
        } while ((long)uVar8 < (long)*(int *)(lVar7 + 0x18));
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

