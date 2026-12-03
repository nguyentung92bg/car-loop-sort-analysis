/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.Capabilities.LimitButtonsHolder.ILimitButtonsHolder$$get_TopLimitButtonWorldPadding
float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_LimitButtonsHolder_ILimitButtonsHolder__get_TopLimitButtonWorldPadding (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_LimitButtonsHolder_ILimitButtonsHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.PooledScrollRect.Capabilities.LimitButtonsHolder.ILimitButtonsHolder$$get_TopLimitButtonWorldPadding
   float 
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_LimitButtonsHolder_ILimitButtonsHolder__get_TopLimitButtonWorldPadding
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_LimitButtonsHolder_ILimitButtonsHolder_o*
   __this, const MethodInfo* method); */

float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_LimitButtonsHolder_ILimitButtonsHolder__get_TopLimitButtonWorldPadding_2902090
                (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = PTR_DAT_06072748;
                    /* try { // try from 02a02098 to 02b02117 has its CatchHandler @ 02a02098
                       catch() { ... } // from try @ 02a02098 with catch @ 02a02098
                       catch() { ... } // from try @ 02a02130 with catch @ 02a02098
                       catch() { ... } // from try @ 02a0220c with catch @ 02a02098 */
  if ((bRam000000000646d7dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072748);
    bRam000000000646d7dc = 1;
  }
  lVar4 = *param_1;
  lVar3 = *(long *)puVar1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xb) * 0x10 + 0x138);
        goto LAB_02a02118;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,0xb);
LAB_02a02118:
                    /* try { // try from 02a02118 to 02b0212f has its CatchHandler @ 02a02210 */
  fVar7 = (float)(*(code *)*puVar2)(param_1,puVar2[1]);
  lVar4 = *param_1;
  lVar3 = *(long *)puVar1;
                    /* try { // try from 02a02130 to 02b02207 has its CatchHandler @ 02a02098 */
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xf) * 0x10 + 0x138);
        goto LAB_02a02178;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,0xf);
LAB_02a02178:
  fVar8 = (float)(*(code *)*puVar2)(param_1,puVar2[1]);
  return (fVar7 / 100.0) * fVar8;
}

