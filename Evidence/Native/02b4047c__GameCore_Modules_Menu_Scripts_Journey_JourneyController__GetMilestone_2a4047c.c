/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$GetMilestone
_GameCore_Modules_Menu_Scripts_Journey_Milestone_o* _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetMilestone (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$GetMilestone
   _GameCore_Modules_Menu_Scripts_Journey_Milestone_o*
   _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetMilestone
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, System_String_o* id, const
   MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetMilestone_2a4047c
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_0607a908;
  lVar3 = *(long *)(param_1 + 0x30);
  if (lVar3 == 0) {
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
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar2 = PTR_DAT_0607a920;
  puVar1 = PTR_DAT_0607a918;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    lVar6 = *(long *)(lVar3 + 0x18);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar6,uVar5,*(undefined8 *)PTR_DAT_0607a910);
      if (lVar4 != 0) {
        return lVar4;
      }
      lVar3 = *(long *)(lVar3 + 0x18);
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 0x18) == 0) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                    (0,0,*(undefined8 *)PTR_DAT_0607a900);
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 != 0) {
          if (*(int *)(lVar3 + 0x18) != 0) {
            return *(long *)(lVar3 + 0x20);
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

