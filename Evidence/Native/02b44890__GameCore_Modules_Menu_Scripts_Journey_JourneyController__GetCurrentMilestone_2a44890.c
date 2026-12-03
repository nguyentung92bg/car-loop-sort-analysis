/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$GetCurrentMilestone
_GameCore_Modules_Menu_Scripts_Journey_Milestone_o* _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetCurrentMilestone (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$GetCurrentMilestone
   _GameCore_Modules_Menu_Scripts_Journey_Milestone_o*
   _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetCurrentMilestone
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
    */

long _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetCurrentMilestone_2a44890
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(param_1 + 0x30);
  uVar4 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID_2a3f790()
  ;
  puVar1 = PTR_DAT_0607a908;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e35d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a910);
    FUN_028c25b8(PTR_DAT_0607a900);
    FUN_028c25b8(PTR_DAT_0607a918);
    FUN_028c25b8(PTR_DAT_0607a920);
    FUN_028c25b8(PTR_DAT_0607a908);
    bRam000000000646e35d = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar2 = PTR_DAT_0607a920;
  puVar1 = PTR_DAT_0607a918;
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = uVar4;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),uVar4);
    lVar6 = *(long *)(lVar5 + 0x18);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar6,uVar4,*(undefined8 *)PTR_DAT_0607a910);
      if (lVar3 != 0) {
        return lVar3;
      }
      lVar5 = *(long *)(lVar5 + 0x18);
      if (lVar5 != 0) {
        if (*(int *)(lVar5 + 0x18) == 0) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                    (0,0,*(undefined8 *)PTR_DAT_0607a900);
        }
        lVar5 = *(long *)(lVar5 + 0x10);
        if (lVar5 != 0) {
          if (*(int *)(lVar5 + 0x18) != 0) {
            return *(long *)(lVar5 + 0x20);
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

