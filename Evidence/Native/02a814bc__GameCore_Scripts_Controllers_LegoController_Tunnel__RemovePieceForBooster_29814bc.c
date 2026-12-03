/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$RemovePieceForBooster
bool _GameCore_Scripts_Controllers_LegoController_Tunnel__RemovePieceForBooster (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$RemovePieceForBooster
   bool _GameCore_Scripts_Controllers_LegoController_Tunnel__RemovePieceForBooster
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

uint _GameCore_Scripts_Controllers_LegoController_Tunnel__RemovePieceForBooster_29814bc
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4,
               long param_5)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (((*(long *)(param_4 + 0x28) == 0) ||
      (UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x28),0), param_5 == 0))
     || (fVar6 = param_3, lVar3 = UnityEngine_Component__get_transform_58657bc(param_5,0),
        lVar3 == 0)) goto LAB_02a81630;
  UnityEngine_Transform__get_localPosition_5873108(lVar3,0);
  puVar1 = PTR_DAT_0606f198;
  if (fVar6 < -param_3) {
    lVar3 = UnityEngine_Component__get_transform_58657bc(param_5,0);
    if (cRam000000000646d651 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d651 = '\x01';
    }
    if (*(long *)(param_4 + 0x28) == 0) goto LAB_02a81630;
    lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
    fVar7 = *(float *)(lVar4 + 0x58);
    fVar5 = *(float *)(lVar4 + 0x5c);
    fVar8 = *(float *)(lVar4 + 0x54);
    UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x28),0);
    if (lVar3 == 0) goto LAB_02a81630;
    UnityEngine_Transform__set_localPosition_5873194
              (fVar8 * fVar6,fVar7 * fVar6,fVar5 * fVar6,lVar3,0);
  }
  lVar3 = UnityEngine_Component__get_transform_58657bc(param_5,0);
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
  fVar6 = *(float *)(lVar4 + 0xc);
  fVar5 = *(float *)(lVar4 + 0x10);
  fVar7 = *(float *)(lVar4 + 0x14);
  lVar4 = UnityEngine_Component__get_transform_58657bc(param_5,0);
  if ((lVar4 != 0) &&
     (fVar8 = (float)UnityEngine_Transform__get_localScale_58742e8(lVar4,0), lVar3 != 0)) {
    if (fVar8 <= _UNK_012b5c2c) {
      fVar8 = _UNK_012b5c2c;
    }
    UnityEngine_Transform__set_localScale_5874388(fVar6 * fVar8,fVar5 * fVar8,fVar7 * fVar8,lVar3,0)
    ;
    uVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryToRemoveUnitFromCells_2b6b0e0
                      (param_4,param_5,0);
    if ((uVar2 & 1) != 0) {
      if ((param_5 == 0) ||
         (lVar3 = UnityEngine_Component__get_transform_58657bc(param_5,0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_Transform__SetParent_58745f4(lVar3,0,1,0);
    }
    return uVar2 & 1;
  }
LAB_02a81630:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

