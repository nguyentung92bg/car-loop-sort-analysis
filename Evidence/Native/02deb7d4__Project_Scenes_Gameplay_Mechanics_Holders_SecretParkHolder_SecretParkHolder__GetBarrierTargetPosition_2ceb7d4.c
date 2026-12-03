/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$GetBarrierTargetPosition
UnityEngine_Vector3_o _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetBarrierTargetPosition (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, UnityEngine_Vector3_o cellsParentLocalPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$GetBarrierTargetPosition
   UnityEngine_Vector3_o
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetBarrierTargetPosition
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this,
   UnityEngine_Vector3_o cellsParentLocalPosition, const MethodInfo* method); */

undefined1  [16]
_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetBarrierTargetPosition_2ceb7d4
          (long param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  
  if (*(long *)(param_1 + 0xf8) != 0) {
    auVar1 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_1 + 0xf8),0);
    uVar2 = auVar1._8_8_;
    _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetBackLineIndex_2ceb848
              (param_1);
    auVar1._8_8_ = uVar2;
                    /* try { // try from 02deb830 to 02eeb833 has its CatchHandler @ 02debffc */
                    /* try { // try from 02deb83c to 02eeb853 has its CatchHandler @ 02dec040 */
    return auVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

