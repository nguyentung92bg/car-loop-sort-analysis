/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HasSamePendingMemberIDs
bool _Project_Scripts_Backend_Services_TeamService__HasSamePendingMemberIDs (_Project_Scripts_Backend_Services_TeamService_o* __this, System_Collections_Generic_List_TeamMember__o* fetchedMembers, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HasSamePendingMemberIDs
   bool _Project_Scripts_Backend_Services_TeamService__HasSamePendingMemberIDs
   (_Project_Scripts_Backend_Services_TeamService_o* __this,
   System_Collections_Generic_List_TeamMember__o* fetchedMembers, const MethodInfo* method); */

uint _Project_Scripts_Backend_Services_TeamService__HasSamePendingMemberIDs_2cc9ab4
               (long param_1,long param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if ((bRam000000000646f93e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078b08);
    FUN_028c25b8(PTR_DAT_06078b10);
                    /* try { // try from 02dc9af0 to 02ec9afb has its CatchHandler @ 02dc9f24 */
    bRam000000000646f93e = 1;
  }
  puVar1 = PTR_DAT_06078b10;
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_2 + 0x18);
  }
                    /* try { // try from 02dc9b08 to 02ec9b0f has its CatchHandler @ 02dc9f04 */
  lVar3 = *(long *)(param_1 + 0x60);
  if (lVar3 != 0) {
                    /* try { // try from 02dc9b18 to 02ec9b27 has its CatchHandler @ 02dc9efc */
    if (*(int *)(lVar3 + 0x18) == iVar4) {
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar3,iVar5,*(undefined8 *)puVar1);
                    /* try { // try from 02dc9b3c to 02ec9b6f has its CatchHandler @ 02dc9f28 */
          if ((lVar3 == 0) || (param_2 == 0)) break;
          uVar6 = *(undefined8 *)(lVar3 + 0x10);
          lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                            (param_2,iVar5,*(undefined8 *)puVar1);
          if (lVar3 == 0) break;
          uVar2 = System_String__op_Inequality_4d37bc4(uVar6,*(undefined8 *)(lVar3 + 0x10),0);
          if (((uVar2 & 1) != 0) || (iVar4 + -1 == iVar5)) {
            uVar2 = uVar2 ^ 1;
            goto LAB_02dc9b9c;
          }
          lVar3 = *(long *)(param_1 + 0x60);
          iVar5 = iVar5 + 1;
                    /* try { // try from 02dc9b80 to 02ec9b9f has its CatchHandler @ 02dc9f18 */
        } while (lVar3 != 0);
        goto LAB_02dc9b84;
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
LAB_02dc9b9c:
    return uVar2 & 1;
  }
LAB_02dc9b84:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

