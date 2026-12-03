/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$HasLineShiftBlocker
bool _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__HasLineShiftBlocker (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02debbac) */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$HasLineShiftBlocker
   bool 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__HasLineShiftBlocker
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

uint _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__HasLineShiftBlocker_2ceb948
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  
  if ((bRam000000000646fa14 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089210);
    FUN_028c25b8(PTR_DAT_0606da20);
                    /* try { // try from 02deb980 to 02eeb9f7 has its CatchHandler @ 02dec0ac */
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000646fa14 = 1;
  }
  plVar6 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                             (param_1,0,0);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *plVar6;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060716a0) {
                    /* try { // try from 02deba10 to 02eeba1b has its CatchHandler @ 02dec0a0 */
        puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02deba18;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060716a0,0);
LAB_02deba18:
  puVar1 = PTR_DAT_0606da20;
  plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
  puVar4 = PTR_DAT_06089210;
  puVar3 = PTR_DAT_060716a8;
  puVar2 = PTR_DAT_0606e130;
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar8 = *plVar6;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                    /* try { // try from 02deba94 to 02eebaab has its CatchHandler @ 02dec08c */
          puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02deba98;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
                    /* try { // try from 02deba78 to 02eeba7f has its CatchHandler @ 02dec094 */
      } while (uVar9 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,0);
LAB_02deba98:
    uVar5 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if ((uVar5 & 1) == 0) {
      uVar5 = 0;
      break;
    }
    lVar8 = *plVar6;
                    /* try { // try from 02debab4 to 02eebabf has its CatchHandler @ 02dec084 */
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
          puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02debaf8;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
                    /* try { // try from 02debad8 to 02eebadb has its CatchHandler @ 02dec018 */
      } while (uVar9 != 0);
    }
                    /* try { // try from 02debadc to 02eebaeb has its CatchHandler @ 02dec080 */
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar3,0);
LAB_02debaf8:
                    /* try { // try from 02debb00 to 02eebb0b has its CatchHandler @ 02dec0c0 */
    lVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02debb0c to 02eebb17 has its CatchHandler @ 02dec0b8 */
    uVar9 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                      (lVar8,*(undefined8 *)puVar4);
  } while ((uVar9 & 1) == 0);
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 02debb2c to 02eebb37 has its CatchHandler @ 02dec078 */
    lVar8 = *plVar6;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
                    /* try { // try from 02debb3c to 02eebb4f has its CatchHandler @ 02dec0b4 */
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
          puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02debb78;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
                    /* try { // try from 02debb5c to 02eebb63 has its CatchHandler @ 02dec034 */
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0);
LAB_02debb78:
                    /* try { // try from 02debb78 to 02eebb83 has its CatchHandler @ 02dec02c */
    (*(code *)*puVar7)(plVar6,puVar7[1]);
  }
                    /* try { // try from 02debb8c to 02eebb97 has its CatchHandler @ 02dec024 */
  return uVar5 & 1;
}

