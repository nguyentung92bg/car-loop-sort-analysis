/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_Service
_Project_Scripts_Backend_Services_TeamCoopEventService_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_Service
   _Project_Scripts_Backend_Services_TeamCoopEventService_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_060727c8;
                    /* catch() { ... } // from try @ 02b5275c with catch @ 02b527f8 */
                    /* catch() { ... } // from try @ 02b526d4 with catch @ 02b52808 */
  if ((bRam000000000646e3b0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078e58);
                    /* catch() { ... } // from try @ 02b525fc with catch @ 02b52818
                       catch() { ... } // from try @ 02b52690 with catch @ 02b52818
                       catch() { ... } // from try @ 02b5271c with catch @ 02b52818
                       catch() { ... } // from try @ 02b527a4 with catch @ 02b52818 */
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e3b0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a6 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a6 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x30);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *(long *)PTR_DAT_06078e58;
  do {
    lVar6 = *(long *)(lVar2 + 0x10);
    thunk_FUN_02893b30();
    if (lVar6 == 0) {
      return *(undefined8 *)(lVar2 + 0x20);
    }
    lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x90);
    lVar6 = *(long *)(lVar2 + 0x10);
    thunk_FUN_02893b30();
    if (lVar6 == 0) goto LAB_035b5ca4;
    switch(*(undefined4 *)(lVar6 + 0x10)) {
    case 0:
      System_Lazy_object___ViaConstructor_34b5714
                (lVar2,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x40));
      break;
    case 1:
      System_Lazy_object___ViaFactory_34b5758
                (lVar2,0,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x48));
      break;
    default:
      System_LazyHelper__ThrowException_4eb2cfc(lVar6,0);
      break;
    case 3:
      uVar4 = System_Lazy_object___CreateViaDefaultConstructor_34b5438
                        (*(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) +
                                                        0x60) + 0x20) + 0xc0) + 0x28));
      System_Lazy_object___PublicationOnly_34b59c4(lVar2,lVar6,uVar4);
      break;
    case 4:
      System_Lazy_object___PublicationOnlyViaFactory_34b5ac8
                (lVar2,lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x68));
      break;
    case 5:
      System_Lazy_object___PublicationOnlyWaitForOtherThreadToPublish_34b5b18(lVar2);
      break;
    case 7:
      lVar5 = *(long *)(lVar3 + 0x20);
      uVar4 = 1;
      goto code_r0x035b5c98;
    case 8:
      lVar5 = *(long *)(lVar3 + 0x20);
      uVar4 = 0;
code_r0x035b5c98:
      System_Lazy_object___ExecutionAndPublication_34b58bc
                (lVar2,lVar6,uVar4,*(undefined8 *)(*(long *)(lVar5 + 0xc0) + 0x70));
    }
LAB_035b5ca4:
    lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x78);
  } while( true );
}

