/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$<get_MyRank>g__IsLocalPlayer|79_1
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___get_MyRank_g__IsLocalPlayer_79_1 (System_String_o* socialId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$<get_MyRank>g__IsLocalPlayer|79_1
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___get_MyRank_g__IsLocalPlayer_79_1
   (System_String_o* socialId, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___get_MyRank_g__IsLocalPlayer_79_1_2a584f8
               (long param_1)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  if ((bRam000000000646e3fc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
                    /* try { // try from 02b5851c to 02c5852b has its CatchHandler @ 02b5873c */
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e3fc = 1;
  }
                    /* try { // try from 02b58530 to 02c58537 has its CatchHandler @ 02b58738 */
  uVar3 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  uVar4 = System_String__IsNullOrEmpty_4d38190(uVar3,0);
  puVar1 = PTR_DAT_060727c8;
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 02b585c8 to 02c585cb has its CatchHandler @ 02b58730 */
    lVar5 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  }
  else {
                    /* try { // try from 02b58548 to 02c5856f has its CatchHandler @ 02b5874c */
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d884 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d884 = '\x01';
    }
    lVar5 = *(long *)puVar1;
                    /* try { // try from 02b58584 to 02c58587 has its CatchHandler @ 02b58734 */
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
                    /* try { // try from 02b58598 to 02c5859b has its CatchHandler @ 02b58728 */
                    /* try { // try from 02b585ac to 02c585b3 has its CatchHandler @ 02b58724 */
    if ((**(long **)(lVar5 + 0xb8) == 0) ||
       (lVar5 = System_Lazy_object___get_Value_34b5d60
                          (**(long **)(lVar5 + 0xb8),*(undefined8 *)PTR_DAT_06072940), lVar5 == 0))
    {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b585e0 to 02c585e3 has its CatchHandler @ 02b58750 */
      FUN_028c284c();
    }
    lVar6 = _Project_Scripts_Backend_Services_ProfileService__get_Player_2cbfbc4(lVar5,0);
    lVar5 = 0;
    if (lVar6 != 0) {
      lVar5 = *(long *)(lVar6 + 0x20);
    }
  }
  if (lVar5 == param_1) {
    return true;
  }
  if (lVar5 != 0) {
    if (param_1 == 0) {
      return false;
    }
    if (*(int *)(lVar5 + 0x10) != *(int *)(param_1 + 0x10)) {
      return false;
    }
    lVar6 = lVar5 + 0x14;
    param_1 = param_1 + 0x14;
    lVar5 = (long)*(int *)(lVar5 + 0x10) << 1;
    if (lVar6 != param_1) {
      lVar7 = System_IntPtr__op_Explicit_4eff630(0,0,lVar5,0);
      uVar3 = System_IntPtr__op_Explicit_4eff63c(lVar5,0);
      uVar4 = System_IntPtr__op_Explicit_4eff648(uVar3,0);
      if (7 < uVar4) {
        lVar5 = System_IntPtr__op_Subtraction_4eff65c(uVar3,8,0);
        while( true ) {
          uVar4 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
          uVar8 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
          if (uVar4 <= uVar8) {
            return *(long *)(lVar6 + lVar5) == *(long *)(param_1 + lVar5);
          }
          uVar4 = System_UIntPtr__op_Inequality_4f0d9b4
                            (*(undefined8 *)(lVar6 + lVar7),*(undefined8 *)(param_1 + lVar7),0);
          if ((uVar4 & 1) != 0) break;
          lVar7 = System_IntPtr__op_Addition_4eff654(lVar7,8,0);
        }
        return false;
      }
      uVar4 = System_IntPtr__op_Explicit_4eff648(uVar3,0);
      uVar8 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
      if (uVar8 < uVar4) {
        do {
          bVar2 = *(char *)(lVar6 + lVar7) == *(char *)(param_1 + lVar7);
          if (!bVar2) {
            return bVar2;
          }
          lVar7 = System_IntPtr__op_Addition_4eff654(lVar7,1,0);
          uVar4 = System_IntPtr__op_Explicit_4eff648(uVar3,0);
          uVar8 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
        } while (uVar8 < uVar4);
        return bVar2;
      }
    }
    return true;
  }
  return false;
}

