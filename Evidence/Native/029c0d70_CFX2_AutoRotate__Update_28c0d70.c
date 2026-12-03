/* IL2CPP: CFX2_AutoRotate$$Update
void CFX2_AutoRotate__Update (CFX2_AutoRotate_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x05973e80) */
/* WARNING: Removing unreachable block (ram,0x05973ea4) */
/* WARNING: Removing unreachable block (ram,0x05973eb8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: CFX2_AutoRotate$$Update
   void CFX2_AutoRotate__Update (CFX2_AutoRotate_o* __this, const MethodInfo* method); */

void CFX2_AutoRotate__Update_28c0d70(long param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  fVar3 = *(float *)(param_1 + 0x20);
  fVar2 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
  if (lVar1 != 0) {
    UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(fVar3 * fVar2 * _UNK_012b5bf8,0);
    UnityEngine_Transform__get_localRotation_5873f04();
    if (pcRam0000000006480e30 == (code *)0x0) {
      pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
    }
    (*pcRam0000000006480e30)(lVar1,&stack0xffffffffffffffd0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

