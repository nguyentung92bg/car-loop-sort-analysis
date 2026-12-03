/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$SetLidOpening
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__SetLidOpening (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, float opening, UnityEngine_Vector3_o lidLeftClosedPosition, UnityEngine_Vector3_o lidRightClosedPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$SetLidOpening
   void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__SetLidOpening
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, float
   opening, UnityEngine_Vector3_o lidLeftClosedPosition, UnityEngine_Vector3_o
   lidRightClosedPosition, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__SetLidOpening_2cec7a8
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,long param_8)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  
  if (*(long *)(param_8 + 0x100) != 0) {
    lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_8 + 0x100),0);
    if (cRam000000000646dc7f == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646dc7f = '\x01';
    }
    puVar1 = PTR_DAT_0606f198;
    if (lVar2 != 0) {
      lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localPosition_5873194
                (param_2 + *(float *)(lVar3 + 0x30) * param_1,
                 param_3 + *(float *)(lVar3 + 0x34) * param_1,
                 param_4 + *(float *)(lVar3 + 0x38) * param_1,lVar2,0);
      if (*(long *)(param_8 + 0x108) != 0) {
        lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_8 + 0x108),0);
        if (cRam000000000646d327 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d327 = '\x01';
        }
        if (lVar2 != 0) {
          lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194
                    (param_5 + *(float *)(lVar3 + 0x3c) * param_1,
                     param_6 + *(float *)(lVar3 + 0x40) * param_1,
                     param_7 + *(float *)(lVar3 + 0x44) * param_1,lVar2,0);
          if (*(long *)(param_8 + 0x100) != 0) {
            fVar4 = (float)UnityEngine_SpriteRenderer__get_size_5875c3c
                                     (*(long *)(param_8 + 0x100),0);
            if (*(long *)(param_8 + 0x100) != 0) {
              UnityEngine_Renderer__set_enabled_5842d98
                        (*(long *)(param_8 + 0x100),param_1 < fVar4,0);
              lVar2 = *(long *)(param_8 + 0x108);
              if (lVar2 != 0) {
                if (pcRam000000000647f858 == (code *)0x0) {
                  pcRam000000000647f858 = (code *)FUN_028c257c(&UNK_012988e5);
                }
                    /* WARNING: Could not recover jumptable at 0x05942dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam000000000647f858)(lVar2,param_1 < fVar4);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

