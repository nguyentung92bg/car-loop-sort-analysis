/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$SetRotation
void _Project_Scripts_Gameplay_Items_GameUnit__SetRotation (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, float rotation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$SetRotation
   void _Project_Scripts_Gameplay_Items_GameUnit__SetRotation
   (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, float rotation, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Items_GameUnit__SetRotation_2b65160(float param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_2,0);
  if (cRam000000000646d329 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d329 = '\x01';
  }
  if (lVar1 != 0) {
    lVar2 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
    fVar3 = *(float *)(lVar2 + 0x4c) * param_1 * _UNK_012b5bf8;
    fVar4 = *(float *)(lVar2 + 0x50) * param_1 * _UNK_012b5bf8;
    fVar5 = _UNK_012b5bf8;
    uStack_30 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                          (*(float *)(lVar2 + 0x48) * param_1 * _UNK_012b5bf8,0,0);
    fStack_2c = fVar3;
    fStack_28 = fVar4;
    fStack_24 = fVar5;
    if (pcRam0000000006480e20 == (code *)0x0) {
      pcRam0000000006480e20 = (code *)FUN_028c257c(&UNK_012b1acd);
    }
    (*pcRam0000000006480e20)(lVar1,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

