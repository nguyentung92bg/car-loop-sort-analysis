/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$GetUnlockedMilestoneIDs
System_Collections_Generic_List_string__o* _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetUnlockedMilestoneIDs (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, System_Collections_Generic_List_Stage__o* stages, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$GetUnlockedMilestoneIDs
   System_Collections_Generic_List_string__o*
   _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetUnlockedMilestoneIDs
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this,
   System_Collections_Generic_List_Stage__o* stages, const MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetUnlockedMilestoneIDs_2a431e8
               (undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  puVar3 = PTR_DAT_0606dee0;
  puVar2 = PTR_DAT_0606ded8;
  if ((bRam000000000646e339 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a940);
    FUN_028c25b8(PTR_DAT_0607a950);
    FUN_028c25b8(PTR_DAT_0607a968);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_0607a978);
    FUN_028c25b8(PTR_DAT_0606dee0);
    FUN_028c25b8(PTR_DAT_0606ded8);
    bRam000000000646e339 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02b4328c to 02c433d3 has its CatchHandler @ 02b4328c
                       catch() { ... } // from try @ 02b4328c with catch @ 02b4328c
                       catch() { ... } // from try @ 02b433dc with catch @ 02b4328c
                       catch() { ... } // from try @ 02b435bc with catch @ 02b4328c
                       catch() { ... } // from try @ 02b435fc with catch @ 02b4328c */
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar5,*(undefined8 *)puVar3);
  puVar4 = PTR_DAT_0607a950;
  puVar3 = PTR_DAT_0607a940;
  puVar2 = PTR_DAT_0606def8;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_68,param_2,*(undefined8 *)PTR_DAT_0607a978);
  uStack_48 = uStack_60;
  uStack_50 = uStack_68;
  lStack_40 = lStack_58;
  while( true ) {
    do {
      uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_50,*(undefined8 *)puVar4);
      lVar8 = lStack_40;
      if ((uVar6 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_50,*(undefined8 *)puVar3);
        return lVar5;
      }
      if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    } while ((*(char *)(lStack_40 + 0x29) == '\0') ||
            (uVar6 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                               (lStack_40,0), (uVar6 & 1) == 0));
    if (*(long *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (lVar5 == 0) break;
    uVar7 = *(undefined8 *)(*(long *)(lVar8 + 0x18) + 0x10);
    lVar8 = *(long *)(lVar5 + 0x10);
    lVar9 = *(long *)puVar2;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = *(uint *)(lVar5 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = uVar7;
      thunk_FUN_028d9024();
    }
    else {
      System_Collections_Generic_List_object___AddWithResize_35b37f0
                (lVar5,uVar7,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

