/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_ServiceAvailable
bool _Project_Scripts_Backend_Services_TeamCoopEventService__get_ServiceAvailable (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_ServiceAvailable
   bool _Project_Scripts_Backend_Services_TeamCoopEventService__get_ServiceAvailable
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TeamCoopEventService__get_ServiceAvailable_2cc2c78(void)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02dc2c8c to 02ec2cab has its CatchHandler @ 02dc2e28 */
  if ((bRam000000000646f8eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f8eb = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
                    /* try { // try from 02dc2ce4 to 02ec2ce7 has its CatchHandler @ 02dc2e20 */
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
     lVar4 != 0)) {
                    /* try { // try from 02dc2d18 to 02ec2d1f has its CatchHandler @ 02dc2e08 */
    uVar5 = _Project_Scripts_Backend_Services_TeamService__get_ServiceAvailable_2cc2d60();
    if (((uVar5 & 1) == 0) ||
       (iVar3 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_EventID_2cc2c24(),
       iVar3 < 1)) {
      bVar2 = false;
    }
    else {
      plVar6 = (long *)_Project_Scripts_Backend_Services_TeamCoopEventService__get_LiveEvent_2cc2b6c
                                 ();
      if (plVar6 == (long *)0x0) goto LAB_02dc2d5c;
                    /* try { // try from 02dc2d38 to 02ec2d3f has its CatchHandler @ 02dc2e2c */
      iVar3 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
      bVar2 = iVar3 != 0;
    }
                    /* try { // try from 02dc2d58 to 02ec2d77 has its CatchHandler @ 02dc2e0c */
    return bVar2;
  }
LAB_02dc2d5c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

