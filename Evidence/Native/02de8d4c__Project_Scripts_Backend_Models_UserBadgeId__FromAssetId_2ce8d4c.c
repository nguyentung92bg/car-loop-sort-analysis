/* IL2CPP: _Project.Scripts.Backend.Models.UserBadgeId$$FromAssetId
_Project_Scripts_Backend_Models_UserBadgeId_o _Project_Scripts_Backend_Models_UserBadgeId__FromAssetId (System_String_o* badgeAssetId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.UserBadgeId$$FromAssetId
   _Project_Scripts_Backend_Models_UserBadgeId_o
   _Project_Scripts_Backend_Models_UserBadgeId__FromAssetId (System_String_o* badgeAssetId, const
   MethodInfo* method); */

undefined4 _Project_Scripts_Backend_Models_UserBadgeId__FromAssetId_2ce8d4c(undefined8 param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 auStack_18 [2];
  
                    /* try { // try from 02de8d50 to 02ee8d5b has its CatchHandler @ 02de901c */
  auStack_18[0] = 0;
  uVar1 = _Project_Scripts_Backend_Models_UserBadgeId__TryFromAssetId_2ce8df8(param_1,auStack_18);
  if ((uVar1 & 1) != 0) {
    return auStack_18[0];
  }
                    /* try { // try from 02de8d78 to 02ee8d7b has its CatchHandler @ 02de9014 */
                    /* try { // try from 02de8d80 to 02ee8d8b has its CatchHandler @ 02de9018 */
  uVar2 = thunk_FUN_0284d920(PTR_DAT_06089110);
  uVar3 = thunk_FUN_0284d920(PTR_DAT_06089118);
                    /* try { // try from 02de8da0 to 02ee8e6b has its CatchHandler @ 02de9058 */
  uVar2 = System_String__Concat_4d380d0(uVar2,param_1,uVar3,0);
  thunk_FUN_0284d920(PTR_DAT_060737f0);
  uVar3 = thunk_FUN_0287a350();
  uVar4 = thunk_FUN_0284d920(PTR_DAT_06089120);
  System_ArgumentException___ctor_4e23504(uVar3,uVar2,uVar4,0);
  uVar2 = thunk_FUN_0284d920(PTR_DAT_06089128);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar2);
}

