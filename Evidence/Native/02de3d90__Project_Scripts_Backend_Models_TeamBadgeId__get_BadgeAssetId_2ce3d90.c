/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$get_BadgeAssetId
System_String_o* _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId (_Project_Scripts_Backend_Models_TeamBadgeId_o __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$get_BadgeAssetId
   System_String_o* _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId
   (_Project_Scripts_Backend_Models_TeamBadgeId_o __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int iStack_34;
  
  puVar3 = PTR_DAT_06088f70;
  puVar2 = PTR_DAT_06088f68;
  puVar1 = PTR_DAT_0606e950;
  if ((bRam000000000646f9cf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06088f70);
    FUN_028c25b8(PTR_DAT_06088f68);
    bRam000000000646f9cf = 1;
  }
  iStack_34 = *param_1 / 1000;
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_34);
  System_String__Format_4d385c0(*(undefined8 *)puVar2,*(undefined8 *)puVar3,uVar4,0);
  return;
}

