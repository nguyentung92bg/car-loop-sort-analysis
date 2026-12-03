/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$OffsetCellsParentLocalPosition
void _GameCore_Scripts_Controllers_LegoController_Tunnel__OffsetCellsParentLocalPosition (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, UnityEngine_Vector3_o localOffset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$OffsetCellsParentLocalPosition
   void _GameCore_Scripts_Controllers_LegoController_Tunnel__OffsetCellsParentLocalPosition
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, UnityEngine_Vector3_o
   localOffset, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_Tunnel__OffsetCellsParentLocalPosition_2981a78
               (float param_1,float param_2,float param_3,long param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  fVar3 = param_2;
  fVar4 = param_3;
  if ((bRam000000000646dc70 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a90);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06070060);
    bRam000000000646dc70 = 1;
  }
  if (*(char *)(param_4 + 0x11c) == '\0') {
    if (*(long *)(param_4 + 0x28) == 0) goto LAB_02a81b70;
    fVar2 = (float)UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x28),0);
  }
  else {
    fVar4 = *(float *)(param_4 + 0x128);
    fVar3 = *(float *)(param_4 + 0x124);
    fVar2 = *(float *)(param_4 + 0x120);
  }
  fVar3 = param_2 + fVar3;
  fVar4 = param_3 + fVar4;
  uStack_40 = 0;
  uStack_38 = 0;
  System_Nullable_Vector3____ctor_37dc328
            (param_1 + fVar2,fVar3,fVar4,&uStack_40,*(undefined8 *)PTR_DAT_06070a98);
  *(undefined8 *)(param_4 + 0x124) = uStack_38;
  *(undefined8 *)(param_4 + 0x11c) = uStack_40;
  lVar1 = *(long *)(param_4 + 0x28);
  if (lVar1 != 0) {
    fVar2 = (float)UnityEngine_Transform__get_localPosition_5873108(lVar1,0);
    UnityEngine_Transform__set_localPosition_5873194
              (param_1 + fVar2,param_2 + fVar3,param_3 + fVar4,lVar1,0);
    return;
  }
LAB_02a81b70:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

