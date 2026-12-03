/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTeamMemberInfos
System_Collections_Generic_List_TeamMemberInfo__o* _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMemberInfos (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTeamMemberInfos
   System_Collections_Generic_List_TeamMemberInfo__o*
   _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMemberInfos
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMemberInfos_2cd85ec
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  int iVar11;
  
                    /* try { // try from 02dd85f4 to 02ed8607 has its CatchHandler @ 02dd8bec */
  if ((bRam000000000646f983 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088d00);
    FUN_028c25b8(PTR_DAT_06088d08);
    FUN_028c25b8(PTR_DAT_06078b08);
                    /* try { // try from 02dd8638 to 02ed8663 has its CatchHandler @ 02dd8bf8 */
    FUN_028c25b8(PTR_DAT_06078b10);
    FUN_028c25b8(PTR_DAT_06088d10);
    FUN_028c25b8(PTR_DAT_06088d18);
    bRam000000000646f983 = 1;
  }
                    /* try { // try from 02dd8668 to 02ed866f has its CatchHandler @ 02dd8bbc */
  if (((param_1 == 0) || (*(long *)(param_1 + 0x40) == 0)) ||
     (*(int *)(*(long *)(param_1 + 0x40) + 0x18) == 0)) {
    return 0;
  }
                    /* try { // try from 02dd8680 to 02ed868b has its CatchHandler @ 02dd8b84 */
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06088d10);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar5,*(undefined8 *)PTR_DAT_06088d08);
  puVar4 = PTR_DAT_06088d18;
  puVar3 = PTR_DAT_06088d00;
  puVar2 = PTR_DAT_06078b10;
  lVar6 = *(long *)(param_1 + 0x40);
  if (lVar6 != 0) {
    iVar11 = 0;
    do {
      if (*(int *)(lVar6 + 0x18) <= iVar11) {
        return lVar5;
      }
                    /* try { // try from 02dd86c8 to 02ed86d3 has its CatchHandler @ 02dd8bf0 */
      uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar6,iVar11,*(undefined8 *)puVar2);
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02dd86f0 to 02ed86ff has its CatchHandler @ 02dd8bb8 */
      _Project_Scripts_Backend_Models_TeamMemberInfo___ctor_2ce4728(uVar8,uVar7,0);
      if (lVar5 == 0) break;
      lVar6 = *(long *)(lVar5 + 0x10);
      lVar10 = *(long *)puVar3;
                    /* try { // try from 02dd8704 to 02ed870b has its CatchHandler @ 02dd8bc8 */
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar6 == 0) break;
      uVar1 = *(uint *)(lVar5 + 0x18);
                    /* try { // try from 02dd871c to 02ed8723 has its CatchHandler @ 02dd8b8c */
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                    /* try { // try from 02dd8724 to 02ed872f has its CatchHandler @ 02dd8bc4 */
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        puVar9 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
        *puVar9 = uVar8;
        thunk_FUN_028d9024(puVar9,uVar8);
      }
      else {
                    /* try { // try from 02dd873c to 02ed873f has its CatchHandler @ 02dd8bcc */
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar5,uVar8,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
      }
      lVar6 = *(long *)(param_1 + 0x40);
      iVar11 = iVar11 + 1;
    } while (lVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

