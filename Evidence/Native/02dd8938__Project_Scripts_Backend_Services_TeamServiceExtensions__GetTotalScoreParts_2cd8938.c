/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTotalScoreParts
System_ValueTuple_int__int__o _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalScoreParts (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTotalScoreParts
   System_ValueTuple_int__int__o
   _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalScoreParts
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalScoreParts_2cd8938(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_38;
  
                    /* try { // try from 02dd8950 to 02ed895b has its CatchHandler @ 02dd8b70 */
  if ((bRam000000000646f987 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078b08);
                    /* try { // try from 02dd8968 to 02ed89f7 has its CatchHandler @ 02dd813c */
    FUN_028c25b8(PTR_DAT_06078b10);
    FUN_028c25b8(PTR_DAT_06073040);
    bRam000000000646f987 = 1;
  }
  puVar1 = PTR_DAT_06073040;
  if ((param_1 == 0) || (*(long *)(param_1 + 0x40) == 0)) {
    uVar5 = *(undefined8 *)PTR_DAT_06073040;
    iVar7 = 0;
    iVar6 = 0;
  }
  else {
    lVar3 = ElephantSocial_Team_Team__GetTeamMembers_2c12358(param_1,0);
    puVar2 = PTR_DAT_06078b10;
    if (lVar3 == 0) {
LAB_02dd8a5c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(lVar3 + 0x18) < 1) {
      iVar7 = 0;
      iVar6 = 0;
    }
    else {
      iVar8 = 0;
      iVar6 = 0;
      iVar7 = 0;
      do {
        lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar3,iVar8,*(undefined8 *)puVar2);
        if (lVar4 == 0) goto LAB_02dd8a5c;
        uVar5 = _Project_Scripts_Backend_Models_LevelScore__Decode_2ce3cb0
                          (*(undefined4 *)(lVar4 + 0x40),0);
        iVar8 = iVar8 + 1;
                    /* try { // try from 02dd89f8 to 02ed8acf has its CatchHandler @ 02dd7f58 */
        iVar7 = iVar7 + (int)uVar5;
        iVar6 = iVar6 + (int)((ulong)uVar5 >> 0x20);
      } while (iVar8 < *(int *)(lVar3 + 0x18));
    }
    uVar5 = *(undefined8 *)puVar1;
  }
  uStack_38 = 0;
  System_ValueTuple_int__int____ctor_3e0091c(&uStack_38,iVar7,iVar6,uVar5);
  return uStack_38;
}

