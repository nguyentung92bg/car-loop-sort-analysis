/* IL2CPP: _GameCore.Modules.Race.Scripts.Racer$$get_BadgeID
System_String_o* _GameCore_Modules_Race_Scripts_Racer__get_BadgeID (_GameCore_Modules_Race_Scripts_Racer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.Racer$$get_BadgeID
   System_String_o* _GameCore_Modules_Race_Scripts_Racer__get_BadgeID
   (_GameCore_Modules_Race_Scripts_Racer_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Race_Scripts_Racer__get_BadgeID_29b8550(long param_1)

{
  ulong uVar1;
  undefined4 auStack_18 [2];
  
  uVar1 = _GameCore_Modules_Race_Scripts_Racer__get_IsMainRacer_29b8404();
  if ((uVar1 & 1) == 0) {
    auStack_18[0] = *(undefined4 *)(param_1 + 0x34);
    _Project_Scripts_Backend_Models_UserBadgeId__get_AssetId_2ce8c8c(auStack_18,0);
  }
  else {
    _Project_Scripts_Data_LocalData__get_Badge_2c9eedc(0);
  }
  return;
}

