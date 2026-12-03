/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_MyContribution
int32_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_MyContribution (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_MyContribution
   int32_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_MyContribution
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

undefined4
_Project_Scripts_Backend_Services_TeamCoopEventService__get_MyContribution_2cc3278
          (undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  
  if ((bRam000000000646f8ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f8ef = 1;
  }
  uVar3 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  uVar4 = System_String__IsNullOrEmpty_4d38190(uVar3,0);
  puVar2 = PTR_DAT_060727c8;
  if ((uVar4 & 1) == 0) {
    uVar3 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  }
  else {
                    /* try { // try from 02dc32c8 to 02ec32cf has its CatchHandler @ 02dc34fc */
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02dc32e0 to 02ec32eb has its CatchHandler @ 02dc34f8 */
    if (cRam000000000646d884 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d884 = '\x01';
    }
                    /* try { // try from 02dc3300 to 02ec330b has its CatchHandler @ 02dc3508 */
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
                    /* try { // try from 02dc331c to 02ec33a3 has its CatchHandler @ 02dc2e2c */
    if ((**(long **)(lVar5 + 0xb8) == 0) ||
       (lVar5 = System_Lazy_object___get_Value_34b5d60
                          (**(long **)(lVar5 + 0xb8),*(undefined8 *)PTR_DAT_06072940), lVar5 == 0))
    goto LAB_02dc33dc;
    lVar5 = _Project_Scripts_Backend_Services_ProfileService__get_Player_2cbfbc4();
    if (lVar5 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(lVar5 + 0x20);
    }
  }
  uVar4 = System_String__IsNullOrEmpty_4d38190(uVar3,0);
  if ((uVar4 & 1) == 0) {
    lVar5 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_Members_2cc31bc(param_1);
    if (lVar5 == 0) {
LAB_02dc33dc:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = *(uint *)(lVar5 + 0x18);
    if (0 < (int)uVar1) {
      uVar6 = 0;
      do {
        if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar7 = *(long *)(lVar5 + (long)(int)uVar6 * 8 + 0x20);
        if (lVar7 == 0) goto LAB_02dc33dc;
                    /* try { // try from 02dc33a4 to 02ec348b has its CatchHandler @ 02dc2ae8 */
        uVar4 = System_String__op_Equality_4d37bc0(*(undefined8 *)(lVar7 + 0x10),uVar3,0);
        if ((uVar4 & 1) != 0) {
          return *(undefined4 *)(lVar7 + 0x18);
        }
        uVar1 = *(uint *)(lVar5 + 0x18);
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < (int)uVar1);
    }
  }
  return 0;
}

