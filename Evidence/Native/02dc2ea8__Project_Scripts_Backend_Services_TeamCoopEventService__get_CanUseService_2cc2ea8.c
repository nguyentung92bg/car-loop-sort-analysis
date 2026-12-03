/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_CanUseService
bool _Project_Scripts_Backend_Services_TeamCoopEventService__get_CanUseService (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_CanUseService
   bool _Project_Scripts_Backend_Services_TeamCoopEventService__get_CanUseService
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_TeamCoopEventService__get_CanUseService_2cc2ea8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
                    /* try { // try from 02dc2eb8 to 02ec2ecb has its CatchHandler @ 02dc3548 */
  if ((bRam000000000646f8ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f8ec = 1;
  }
  uVar3 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_ServiceAvailable_2cc2c78();
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02dc2ee0 to 02ec2ee7 has its CatchHandler @ 02dc3518 */
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
                    /* try { // try from 02dc2f10 to 02ec2f87 has its CatchHandler @ 02dc354c */
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
     puVar1 = PTR_DAT_06071070, lVar4 != 0)) {
    if ((bRam000000000646f908 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_06087918);
      bRam000000000646f908 = 1;
    }
    puVar2 = PTR_DAT_06087918;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = *(undefined8 *)puVar2;
    if (pcRam00000000064804b8 == (code *)0x0) {
      pcRam00000000064804b8 = (code *)FUN_028c257c(&UNK_01286544);
    }
                    /* WARNING: Could not recover jumptable at 0x05962ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*pcRam00000000064804b8)(uVar5);
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

