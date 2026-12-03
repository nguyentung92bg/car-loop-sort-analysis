/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$get_FrameAssetId
System_String_o* _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId (_Project_Scripts_Backend_Models_TeamBadgeId_o __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$get_FrameAssetId
   System_String_o* _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId
   (_Project_Scripts_Backend_Models_TeamBadgeId_o __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int iStack_34;
  
  puVar3 = PTR_DAT_06088f78;
  puVar2 = PTR_DAT_06088f68;
  puVar1 = PTR_DAT_0606e950;
                    /* try { // try from 02de3e5c to 02ee3ee3 has its CatchHandler @ 02de3e5c
                       catch() { ... } // from try @ 02de3e5c with catch @ 02de3e5c
                       catch() { ... } // from try @ 02de40d0 with catch @ 02de3e5c
                       catch() { ... } // from try @ 02de41b8 with catch @ 02de3e5c
                       catch() { ... } // from try @ 02de420c with catch @ 02de3e5c
                       catch() { ... } // from try @ 02de42f0 with catch @ 02de3e5c */
  if ((bRam000000000646f9d0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06088f78);
    FUN_028c25b8(PTR_DAT_06088f68);
    bRam000000000646f9d0 = 1;
  }
  iStack_34 = *param_1 % 1000;
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_34);
                    /* try { // try from 02de3ee4 to 02ee3eff has its CatchHandler @ 02de41d0 */
  System_String__Format_4d385c0(*(undefined8 *)puVar2,*(undefined8 *)puVar3,uVar4,0);
  return;
}

