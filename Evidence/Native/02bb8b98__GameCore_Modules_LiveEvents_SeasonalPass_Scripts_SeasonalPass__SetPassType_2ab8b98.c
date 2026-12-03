/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$SetPassType
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetPassType (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t passType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$SetPassType
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetPassType
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t passType,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetPassType_2ab8b98
               (long *param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  if ((bRam000000000646e703 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a10);
                    /* try { // try from 02bb8bd0 to 02cb8c27 has its CatchHandler @ 02bb9278 */
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06076ba8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646e703 = 1;
  }
  if ((bRam000000000646e6ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
                    /* try { // try from 02bb8c58 to 02cb8c5b has its CatchHandler @ 02bb929c */
    bRam000000000646e6ec = 1;
  }
  iVar6 = 0;
  if (param_1[4] != 0) {
    iVar6 = *(int *)(param_1[4] + 0x5c);
  }
                    /* try { // try from 02bb8c68 to 02cb8c8b has its CatchHandler @ 02bb9274 */
  if (iVar6 == param_2) {
    return;
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__set_PassTypeSynced_2ab7324
            (param_1,0);
  if ((bRam000000000646e6ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6ec = 1;
  }
                    /* try { // try from 02bb8ca8 to 02cb8cab has its CatchHandler @ 02bb9244 */
                    /* try { // try from 02bb8cb4 to 02cb8cbb has its CatchHandler @ 02bb923c */
  if (((param_1[4] == 0) || (*(int *)(param_1[4] + 0x5c) == 0)) &&
     (uVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)),
     (uVar2 & 0xfffffffe) == 2)) {
    _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetRewardClaimData_2ab8fe4
              (param_1,0,2);
    plVar3 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                               (param_1);
    puVar1 = PTR_DAT_0607c810;
                    /* try { // try from 02bb8cdc to 02cb8cef has its CatchHandler @ 02bb926c */
    if (plVar3 == (long *)0x0) goto LAB_02bb8fe0;
    lVar8 = *plVar3;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
                    /* try { // try from 02bb8d04 to 02cb8d0b has its CatchHandler @ 02bb9238 */
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607c810) {
                    /* try { // try from 02bb8d34 to 02cb8d8b has its CatchHandler @ 02bb9280 */
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
          goto LAB_02bb8d3c;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_0607c810,5);
LAB_02bb8d3c:
    lVar8 = (*(code *)*puVar4)(plVar3,0,puVar4[1]);
    if (lVar8 == 0) goto LAB_02bb8fe0;
    if (*(long *)(lVar8 + 0x20) != 0) {
      lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x18);
      if (lVar8 == 0) goto LAB_02bb8fe0;
      if (0 < *(int *)(lVar8 + 0x18)) {
        plVar3 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                   (param_1);
        if (plVar3 == (long *)0x0) goto LAB_02bb8fe0;
        lVar8 = *plVar3;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
                    /* try { // try from 02bb8dc4 to 02cb8dcf has its CatchHandler @ 02bb9220 */
              puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
              goto LAB_02bb8dcc;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
                    /* try { // try from 02bb8dac to 02cb8db3 has its CatchHandler @ 02bb9224 */
        puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)puVar1,5);
LAB_02bb8dcc:
        lVar8 = (*(code *)*puVar4)(plVar3,0,puVar4[1]);
        if ((lVar8 == 0) || (*(long *)(lVar8 + 0x20) == 0)) goto LAB_02bb8fe0;
                    /* try { // try from 02bb8df0 to 02cb8dfb has its CatchHandler @ 02bb9280 */
        _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
                  (*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x18),0x1f7,0,0,
                   *(undefined8 *)PTR_DAT_06072a10);
      }
    }
  }
                    /* try { // try from 02bb8e0c to 02cb8e13 has its CatchHandler @ 02bb9270 */
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__set_PassType_2ab71fc
            (param_1,param_2);
  puVar1 = PTR_DAT_060727c8;
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d884 == '\0') {
                    /* try { // try from 02bb8e3c to 02cb8e3f has its CatchHandler @ 02bb929c */
                    /* try { // try from 02bb8e40 to 02cb8e47 has its CatchHandler @ 02bb921c */
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d884 = '\x01';
  }
  lVar8 = *(long *)puVar1;
  if (*(int *)(lVar8 + 0xe0) == 0) {
                    /* try { // try from 02bb8e58 to 02cb8e5f has its CatchHandler @ 02bb9210 */
    FUN_028c272c();
    lVar8 = *(long *)puVar1;
  }
  if (**(long **)(lVar8 + 0xb8) != 0) {
                    /* try { // try from 02bb8e78 to 02cb8e7f has its CatchHandler @ 02bb9208 */
    lVar8 = System_Lazy_object___get_Value_34b5d60
                      (**(long **)(lVar8 + 0xb8),*(undefined8 *)PTR_DAT_06072940);
    if ((bRam000000000646e6ec & 1) == 0) {
                    /* try { // try from 02bb8e88 to 02cb8e93 has its CatchHandler @ 02bb9200 */
      FUN_028c25b8(PTR_DAT_06074720);
      bRam000000000646e6ec = 1;
    }
    if (param_1[4] == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(param_1[4] + 0x5c);
    }
                    /* try { // try from 02bb8eb4 to 02cb8ec7 has its CatchHandler @ 02bb920c */
    uStack_48 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_48,uVar7,*(undefined8 *)PTR_DAT_0606d978);
    if (lVar8 != 0) {
                    /* try { // try from 02bb8edc to 02cb8ee3 has its CatchHandler @ 02bb91fc */
      auVar11 = _Project_Scripts_Backend_Services_ProfileService__UpdateProfile_2cbfdc0
                          (lVar8,0,0,0,uStack_48,0,0);
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_bool__329d098
                (auVar11._0_8_,auVar11._8_8_,*(undefined8 *)PTR_DAT_0607a4c8);
                    /* try { // try from 02bb8efc to 02cb8f03 has its CatchHandler @ 02bb91f8 */
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02bb8f14 to 02cb8f1f has its CatchHandler @ 02bb91f4 */
      lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0)
      ;
      if (lVar8 != 0) {
        uVar7 = 5;
        if (param_2 != 0) {
          uVar7 = 8;
        }
                    /* try { // try from 02bb8f34 to 02cb8f3f has its CatchHandler @ 02bb9278 */
        _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SetMaxLifeCount_2bae264
                  (lVar8,uVar7,0x1f7,0);
        if ((bRam000000000646e6ec & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06074720);
                    /* try { // try from 02bb8f50 to 02cb8f57 has its CatchHandler @ 02bb9254 */
          bRam000000000646e6ec = 1;
        }
        uStack_38 = 0;
        if (param_1[4] != 0) {
                    /* try { // try from 02bb8f60 to 02cb8f67 has its CatchHandler @ 02bb924c */
          uStack_38 = *(undefined4 *)(param_1[4] + 0x5c);
        }
        uStack_48 = *(undefined8 *)PTR_DAT_06076ba8;
        uStack_40 = 0xffffffffffffffff;
        uVar5 = System_Enum__ToString_4ee9418(&uStack_48,0);
                    /* try { // try from 02bb8f88 to 02cb8f9b has its CatchHandler @ 02bb927c */
        _Project_Scripts_Data_LocalData__SetFrame_2c9f54c(uVar5,0);
        puVar1 = PTR_DAT_06070fe0;
        lVar8 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar1;
        }
                    /* try { // try from 02bb8fb0 to 02cb8fb7 has its CatchHandler @ 02bb9248 */
        lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0xd8);
        if (lVar8 == 0) {
          return;
        }
        (**(code **)(lVar8 + 0x18))
                  (*(undefined8 *)(lVar8 + 0x40),param_2,*(undefined8 *)(lVar8 + 0x28));
        return;
      }
    }
  }
LAB_02bb8fe0:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bb8fe0 to 02cb9037 has its CatchHandler @ 02bb9290 */
  FUN_028c284c();
}

