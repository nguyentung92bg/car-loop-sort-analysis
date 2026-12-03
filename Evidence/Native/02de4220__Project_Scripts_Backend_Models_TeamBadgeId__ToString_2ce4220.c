/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$ToString
System_String_o* _Project_Scripts_Backend_Models_TeamBadgeId__ToString (_Project_Scripts_Backend_Models_TeamBadgeId_o __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$ToString
   System_String_o* _Project_Scripts_Backend_Models_TeamBadgeId__ToString
   (_Project_Scripts_Backend_Models_TeamBadgeId_o __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_TeamBadgeId__ToString_2ce4220(undefined4 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_06088fa0;
  puVar1 = PTR_DAT_0606e950;
  if ((bRam000000000646f9d4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06088fa0);
    bRam000000000646f9d4 = 1;
  }
  uVar3 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(param_1);
  uVar4 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(param_1);
  uStack_34 = *param_1;
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
  System_String__Format_4d38604(*(undefined8 *)puVar2,uVar3,uVar4,uVar5,0);
  return;
}

