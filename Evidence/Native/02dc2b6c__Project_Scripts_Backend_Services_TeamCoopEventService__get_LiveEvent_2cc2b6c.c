/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_LiveEvent
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* _Project_Scripts_Backend_Services_TeamCoopEventService__get_LiveEvent (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_LiveEvent
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o*
   _Project_Scripts_Backend_Services_TeamCoopEventService__get_LiveEvent
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamCoopEventService__get_LiveEvent_2cc2b6c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar2 = PTR_DAT_06072460;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646f8e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075600);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646f8e9 = 1;
  }
  uVar7 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *(long *)PTR_DAT_06075600;
  if (*(long *)(lVar6 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0607d2b8);
    FUN_028c25b8(PTR_DAT_0607d2c0);
    FUN_028c25b8(PTR_DAT_0607d2c8);
    FUN_028c25b8(PTR_DAT_0607d2d0);
    FUN_028c25b8(PTR_DAT_0607d2d8);
    if (*(long *)(lVar6 + 0x38) == 0) {
      FUN_028afdac(lVar6);
    }
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  lVar4 = *(long *)(lVar4 + 0x40);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
            (&uStack_60,lVar4,*(undefined8 *)PTR_DAT_0607d2b8);
  puVar1 = PTR_DAT_0607d2c8;
  do {
    uVar3 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                      (&uStack_60,*(undefined8 *)puVar1);
    uVar7 = uStack_48;
    if ((uVar3 & 1) == 0) {
      lVar4 = 0;
      goto LAB_03286ef4;
    }
    lVar4 = **(long **)(lVar6 + 0x38);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    lVar5 = thunk_FUN_0287a254(uVar7,lVar4);
    lVar8 = **(long **)(lVar6 + 0x38);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_028afd50(lVar8);
    }
  } while (lVar5 == 0);
  lVar4 = thunk_FUN_0287a254(lVar5,lVar8);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar5,lVar8);
  }
LAB_03286ef4:
  System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
            (&uStack_60,*(undefined8 *)PTR_DAT_0607d2c0);
  return lVar4;
}

