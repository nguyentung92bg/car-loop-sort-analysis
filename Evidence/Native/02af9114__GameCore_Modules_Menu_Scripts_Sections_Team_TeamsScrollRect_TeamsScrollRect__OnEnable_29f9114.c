/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.TeamsScrollRect$$OnEnable
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect__OnEnable (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.TeamsScrollRect$$OnEnable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect__OnEnable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect__OnEnable_29f9114
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  
  puVar6 = PTR_DAT_060790f8;
  puVar4 = PTR_DAT_06070fe0;
                    /* try { // try from 02af912c to 02bf912f has its CatchHandler @ 02af9438 */
  if ((bRam000000000646e0ca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d930);
    FUN_028c25b8(PTR_DAT_06072a68);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060790f8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06079100);
    FUN_028c25b8(PTR_DAT_06079108);
    bRam000000000646e0ca = 1;
  }
  puVar7 = PTR_DAT_06079100;
  puVar5 = PTR_DAT_06072a68;
                    /* try { // try from 02af91c0 to 02bf91cb has its CatchHandler @ 02af9428 */
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___OnEnable_3868f38
            (param_1,*(undefined8 *)puVar6);
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x38);
                    /* try { // try from 02af91e4 to 02bf91f3 has its CatchHandler @ 02af9424 */
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_int__Int32Enum____ctor_37a1d44(uVar9,param_1,*(undefined8 *)puVar7,0);
  lVar8 = System_Delegate__Combine_4ef94a4(uVar11,uVar9,0);
  if (lVar8 == 0) {
                    /* try { // try from 02af9250 to 02bf9257 has its CatchHandler @ 02af9428 */
    lVar10 = 0;
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar12 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar5;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) goto LAB_02af9374;
                    /* try { // try from 02af922c to 02bf9237 has its CatchHandler @ 02af941c */
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar12 = lVar10;
    uVar9 = *(undefined8 *)puVar5;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) {
                    /* try { // try from 02af9380 to 02bf93b3 has its CatchHandler @ 02af940c */
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
  }
  puVar4 = PTR_DAT_060727c8;
                    /* try { // try from 02af9264 to 02bf926b has its CatchHandler @ 02af9430 */
  thunk_FUN_028d9024(plVar12,lVar10);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02af9280 to 02bf9283 has its CatchHandler @ 02af9420 */
                    /* try { // try from 02af9284 to 02bf9297 has its CatchHandler @ 02af942c */
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
                    /* try { // try from 02af92bc to 02bf92c7 has its CatchHandler @ 02af941c */
  if ((lVar8 == 0) ||
     (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_06078700),
     puVar6 = PTR_DAT_06079108, puVar4 = PTR_DAT_0606d930, lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02af92d4 to 02bf92db has its CatchHandler @ 02af93f4 */
  plVar12 = (long *)(lVar8 + 0x38);
  lVar8 = *plVar12;
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606d930);
                    /* try { // try from 02af92fc to 02bf932b has its CatchHandler @ 02af93f8 */
  System_Action_object____ctor_3688f8c(uVar9,param_1,*(undefined8 *)puVar6,0);
  lVar8 = System_Delegate__Combine_4ef94a4(lVar8,uVar9,0);
  if (lVar8 == 0) {
    *plVar12 = 0;
code_r0x028c2564:
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar12 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
  uVar9 = *(undefined8 *)puVar4;
  lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
  if (lVar10 != 0) {
    *plVar12 = lVar10;
    uVar9 = *(undefined8 *)puVar4;
                    /* try { // try from 02af933c to 02bf933f has its CatchHandler @ 02af9414 */
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 != 0) goto code_r0x028c2564;
  }
LAB_02af9374:
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(lVar8,uVar9);
}

