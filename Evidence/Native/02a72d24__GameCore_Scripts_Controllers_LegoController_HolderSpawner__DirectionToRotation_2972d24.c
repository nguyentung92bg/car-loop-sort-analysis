/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$DirectionToRotation
UnityEngine_Quaternion_o _GameCore_Scripts_Controllers_LegoController_HolderSpawner__DirectionToRotation (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, int32_t dir, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$DirectionToRotation
   UnityEngine_Quaternion_o
   _GameCore_Scripts_Controllers_LegoController_HolderSpawner__DirectionToRotation
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, int32_t dir, const
   MethodInfo* method); */

undefined4
_GameCore_Scripts_Controllers_LegoController_HolderSpawner__DirectionToRotation_2972d24
          (undefined8 param_1,uint param_2)

{
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_1c = 0;
  if (param_2 < 4) {
    uStack_1c = *(undefined4 *)(&UNK_012b4740 + (long)(int)param_2 * 4);
  }
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if (pcRam0000000006480380 == (code *)0x0) {
    pcRam0000000006480380 = (code *)FUN_028c257c(&UNK_012ae434);
  }
  (*pcRam0000000006480380)(&uStack_20,&uStack_30);
  return (undefined4)uStack_30;
}

