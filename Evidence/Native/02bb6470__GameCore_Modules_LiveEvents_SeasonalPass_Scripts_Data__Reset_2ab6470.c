/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$Reset
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data__Reset (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$Reset
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data__Reset
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data__Reset_2ab6470(long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar4 = PTR_DAT_0607c890;
  puVar3 = PTR_DAT_0607c810;
  if ((bRam000000000646e6e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c890);
    FUN_028c25b8(PTR_DAT_0607c888);
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_0607ae28);
                    /* try { // try from 02bb64d0 to 02cb64f7 has its CatchHandler @ 02bb6d88 */
    bRam000000000646e6e1 = 1;
  }
  puVar2 = PTR_DAT_0607ae28;
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object___Reset_45c30cc
            (param_1,*(undefined8 *)puVar4);
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
                    /* try { // try from 02bb64fc to 02cb6503 has its CatchHandler @ 02bb6d38 */
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
        puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xf) * 0x10 + 0x138);
        goto LAB_02bb6538;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
                    /* try { // try from 02bb6518 to 02cb651b has its CatchHandler @ 02bb6d30 */
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0xf);
LAB_02bb6538:
  (*(code *)*puVar5)(param_1,puVar5[1]);
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
                    /* try { // try from 02bb6560 to 02cb6563 has its CatchHandler @ 02bb6d88 */
                    /* try { // try from 02bb6564 to 02cb6567 has its CatchHandler @ 02bb6d28 */
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar5 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02bb6590;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02bb6590:
  lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (lVar7 != 0) {
                    /* try { // try from 02bb65a4 to 02cb65b3 has its CatchHandler @ 02bb6d20 */
    _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData__Reset_2bb349c(lVar7,0);
    lVar7 = param_1[0xe];
    *(undefined4 *)((long)param_1 + 0x5c) = 0;
                    /* try { // try from 02bb65b4 to 02cb65cb has its CatchHandler @ 02bb6d68 */
    *(undefined1 *)((long)param_1 + 100) = 1;
    if (lVar7 != 0) {
      iVar1 = *(int *)(lVar7 + 0x20);
                    /* try { // try from 02bb65d4 to 02cb65db has its CatchHandler @ 02bb6d64 */
      if (0 < iVar1) {
        lVar6 = *(long *)(lVar7 + 0x10);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(0,*(undefined8 *)PTR_DAT_0607c888);
        }
        System_Array__Clear_4ed59b0(lVar6,0,*(undefined4 *)(lVar6 + 0x18),0);
        *(undefined8 *)(lVar7 + 0x20) = 0xffffffff00000000;
        *(undefined4 *)(lVar7 + 0x28) = 0;
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar7 + 0x18),0,iVar1,0);
      }
      *(int *)(lVar7 + 0x2c) = *(int *)(lVar7 + 0x2c) + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

