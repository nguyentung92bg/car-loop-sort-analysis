/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsTeamServiceAvailable
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsTeamServiceAvailable (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsTeamServiceAvailable
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsTeamServiceAvailable
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

byte _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsTeamServiceAvailable_2a52108
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ushort auStack_18 [2];
  ushort auStack_14 [2];
  
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02b52110 to 02c52127 has its CatchHandler @ 02b52520 */
  if ((bRam000000000646e3b1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
                    /* try { // try from 02b52134 to 02c52147 has its CatchHandler @ 02b52590 */
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e3b1 = 1;
  }
                    /* try { // try from 02b52148 to 02c52167 has its CatchHandler @ 02b5258c */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
                    /* try { // try from 02b52174 to 02c52183 has its CatchHandler @ 02b52588 */
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
                    /* try { // try from 02b52194 to 02c5219f has its CatchHandler @ 02b52584 */
  if ((lVar5 == 0) ||
     (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078700),
     lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646f905 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088590,0);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606d980);
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_0606da58);
    FUN_028c25b8(PTR_DAT_06088598);
    bRam000000000646f905 = 1;
  }
  auStack_14[0] = 0;
  lVar6 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar5);
  if (lVar6 == 0) {
    auStack_14[0] = 0;
  }
  else {
    auStack_18[0] = 0;
    System_Nullable_bool____ctor_37d1534
              (auStack_18,*(undefined1 *)(lVar6 + 0x10),*(undefined8 *)PTR_DAT_0606d980);
    auStack_14[0] = auStack_18[0];
    if ((auStack_18[0] & 0xff) != 0) {
      bVar3 = System_Nullable_bool___get_Value_37d1550(auStack_14,*(undefined8 *)PTR_DAT_0606da58);
      _Project_Scripts_Backend_Services_TeamService__set_ServiceAvailable_2cc6928(lVar5,bVar3 & 1);
      goto LAB_02dc2e98;
    }
  }
  puVar2 = PTR_DAT_06088598;
  puVar1 = PTR_DAT_06071070;
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
  if ((uVar7 & 1) == 0) {
    bVar3 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetEnum_Int32Enum__316f718
                      (*(undefined8 *)puVar2,0,*(undefined8 *)PTR_DAT_06088590);
    bVar3 = iVar4 != 4;
  }
LAB_02dc2e98:
  return bVar3 & 1;
}

