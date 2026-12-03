/* IL2CPP: _Project.Scripts.Backend.Models.UserBadgeId$$ToString
System_String_o* _Project_Scripts_Backend_Models_UserBadgeId__ToString (_Project_Scripts_Backend_Models_UserBadgeId_o __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.UserBadgeId$$ToString
   System_String_o* _Project_Scripts_Backend_Models_UserBadgeId__ToString
   (_Project_Scripts_Backend_Models_UserBadgeId_o __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_UserBadgeId__ToString_2ce8eb8(undefined4 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_06089130;
  puVar1 = PTR_DAT_0606e950;
  if ((bRam000000000646f9fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06089130);
    bRam000000000646f9fd = 1;
  }
                    /* try { // try from 02de8f04 to 02ee8fab has its CatchHandler @ 02de8bf8 */
  uVar3 = _Project_Scripts_Backend_Models_UserBadgeId__get_AssetId_2ce8c8c(param_1);
  uStack_24 = *param_1;
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_24);
  System_String__Format_4d385c0(*(undefined8 *)puVar2,uVar3,uVar4,0);
  return;
}

