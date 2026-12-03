/* IL2CPP: _Project.Scripts.Backend.Models.UserBadgeId$$get_AssetId
System_String_o* _Project_Scripts_Backend_Models_UserBadgeId__get_AssetId (_Project_Scripts_Backend_Models_UserBadgeId_o __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.UserBadgeId$$get_AssetId
   System_String_o* _Project_Scripts_Backend_Models_UserBadgeId__get_AssetId
   (_Project_Scripts_Backend_Models_UserBadgeId_o __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Models_UserBadgeId__get_AssetId_2ce8c8c(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iStack_14;
  
                    /* try { // try from 02de8c90 to 02ee8c97 has its CatchHandler @ 02de903c */
                    /* try { // try from 02de8ca0 to 02ee8caf has its CatchHandler @ 02de9054 */
  if ((bRam000000000646f9fb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 02de8cb4 to 02ee8cbb has its CatchHandler @ 02de9034 */
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06089108);
                    /* try { // try from 02de8cc8 to 02ee8ccf has its CatchHandler @ 02de902c */
    FUN_028c25b8(PTR_DAT_06088f68);
    bRam000000000646f9fb = 1;
  }
  puVar2 = PTR_DAT_06089108;
  puVar1 = PTR_DAT_06088f68;
  iStack_14 = *param_1;
  if (iStack_14 < 1) {
    uVar3 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  else {
                    /* try { // try from 02de8ce8 to 02ee8cfb has its CatchHandler @ 02de9048 */
    uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_14);
                    /* try { // try from 02de8d14 to 02ee8d27 has its CatchHandler @ 02de9050 */
    uVar3 = System_String__Format_4d385c0(*(undefined8 *)puVar1,*(undefined8 *)puVar2,uVar3,0);
  }
  return uVar3;
}

