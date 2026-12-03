/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AccumulatePriorityFromUnits
void _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromUnits (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o** unitID, int32_t* priority, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c74418) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AccumulatePriorityFromUnits
   void _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromUnits
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o** unitID, int32_t* priority, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromUnits_2b74194
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
                    /* try { // try from 02c741b0 to 02d741b3 has its CatchHandler @ 02c7431c */
  if ((bRam000000000646ed33 & 1) == 0) {
                    /* try { // try from 02c741c0 to 02d741f7 has its CatchHandler @ 02c74348 */
    FUN_028c25b8(PTR_DAT_06080030);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
                    /* try { // try from 02c741f8 to 02d74213 has its CatchHandler @ 02c74340 */
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000646ed33 = 1;
  }
  plVar5 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0(param_1,0)
  ;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *plVar5;
                    /* try { // try from 02c74220 to 02d74227 has its CatchHandler @ 02c7433c */
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
                    /* try { // try from 02c74230 to 02d7423b has its CatchHandler @ 02c74338 */
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060716a0) {
                    /* try { // try from 02c74264 to 02d7426f has its CatchHandler @ 02c74334 */
        puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02c7426c;
      }
                    /* try { // try from 02c74244 to 02d7424b has its CatchHandler @ 02c74328 */
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060716a0,0);
LAB_02c7426c:
  puVar1 = PTR_DAT_0606da20;
  plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
  puVar4 = PTR_DAT_06080030;
  puVar3 = PTR_DAT_060716a8;
  puVar2 = PTR_DAT_0606e130;
                    /* try { // try from 02c74280 to 02d7428b has its CatchHandler @ 02c7435c */
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar7 = *plVar5;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02c742ec;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
                    /* try { // try from 02c742dc to 02d742e3 has its CatchHandler @ 02c74330 */
LAB_02c742ec:
                    /* try { // try from 02c742f4 to 02d742ff has its CatchHandler @ 02c7432c */
    uVar8 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if ((uVar8 & 1) == 0) {
      if (plVar5 == (long *)0x0) {
        return;
      }
      lVar7 = *plVar5;
                    /* try { // try from 02c7439c to 02d743d3 has its CatchHandler @ 02c73de8 */
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 == 0) goto LAB_02c743c8;
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      break;
    }
    lVar7 = *plVar5;
                    /* try { // try from 02c74304 to 02d74307 has its CatchHandler @ 02c74358 */
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* try { // try from 02c74308 to 02d7430b has its CatchHandler @ 02c74364 */
    if (uVar8 != 0) {
                    /* try { // try from 02c7430c to 02d7430f has its CatchHandler @ 02c74348 */
                    /* try { // try from 02c74310 to 02d74313 has its CatchHandler @ 02c7433c */
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
                    /* try { // try from 02c74314 to 02d74317 has its CatchHandler @ 02c74338 */
                    /* try { // try from 02c74318 to 02d7431b has its CatchHandler @ 02c74334 */
                    /* catch() { ... } // from try @ 02c741b0 with catch @ 02c7431c
                       try { // try from 02c7431c to 02d74383 has its CatchHandler @ 02c73de8 */
        if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
                    /* catch() { ... } // from try @ 02c74220 with catch @ 02c7433c
                       catch() { ... } // from try @ 02c74310 with catch @ 02c7433c */
                    /* catch() { ... } // from try @ 02c741f8 with catch @ 02c74340 */
                    /* catch() { ... } // from try @ 02c74128 with catch @ 02c74344 */
          puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02c74348;
        }
                    /* catch() { ... } // from try @ 02c74170 with catch @ 02c74320 */
        uVar8 = uVar8 - 1;
                    /* catch() { ... } // from try @ 02c74150 with catch @ 02c74324 */
        piVar9 = piVar9 + 4;
                    /* catch() { ... } // from try @ 02c74244 with catch @ 02c74328 */
      } while (uVar8 != 0);
    }
                    /* catch() { ... } // from try @ 02c742f4 with catch @ 02c7432c */
                    /* catch() { ... } // from try @ 02c742dc with catch @ 02c74330 */
                    /* catch() { ... } // from try @ 02c74264 with catch @ 02c74334
                       catch() { ... } // from try @ 02c74318 with catch @ 02c74334 */
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar3,0);
                    /* catch() { ... } // from try @ 02c74230 with catch @ 02c74338
                       catch() { ... } // from try @ 02c74314 with catch @ 02c74338 */
LAB_02c74348:
                    /* catch() { ... } // from try @ 02c741c0 with catch @ 02c74348
                       catch() { ... } // from try @ 02c7430c with catch @ 02c74348 */
                    /* catch() { ... } // from try @ 02c73f08 with catch @ 02c7434c */
                    /* catch() { ... } // from try @ 02c73f00 with catch @ 02c74350 */
    lVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
                    /* catch() { ... } // from try @ 02c73edc with catch @ 02c74354 */
                    /* catch() { ... } // from try @ 02c74304 with catch @ 02c74358 */
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02c74280 with catch @ 02c7435c */
                    /* catch() { ... } // from try @ 02c73f44 with catch @ 02c74360 */
    uVar8 = _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared_2b650a4(lVar7);
                    /* catch() { ... } // from try @ 02c73ed0 with catch @ 02c74364
                       catch() { ... } // from try @ 02c74308 with catch @ 02c74364 */
                    /* catch() { ... } // from try @ 02c73f8c with catch @ 02c74368 */
                    /* catch() { ... } // from try @ 02c74078 with catch @ 02c7436c */
    if (((uVar8 & 1) == 0) &&
       (lVar7 = _Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                          (lVar7,*(undefined8 *)puVar4), lVar7 != 0)) {
                    /* try { // try from 02c74384 to 02d7439b has its CatchHandler @ 02c743e4 */
      _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromState_2b73fdc
                (param_1,lVar7,param_2,param_3);
    }
  } while( true );
  while( true ) {
    uVar8 = uVar8 - 1;
    piVar9 = piVar9 + 4;
    if (uVar8 == 0) break;
    if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
      puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
      goto LAB_02c743e4;
    }
  }
LAB_02c743c8:
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
                    /* try { // try from 02c743d4 to 02d743e3 has its CatchHandler @ 02c743e4 */
LAB_02c743e4:
                    /* catch() { ... } // from try @ 02c74384 with catch @ 02c743e4
                       catch() { ... } // from try @ 02c743d4 with catch @ 02c743e4 */
                    /* try { // try from 02c743e8 to 02d743eb has its CatchHandler @ 02c743f4 */
                    /* try { // try from 02c743ec to 02d743f7 has its CatchHandler @ 02c73de8 */
  (*(code *)*puVar6)(plVar5,puVar6[1]);
                    /* catch() { ... } // from try @ 02c743e8 with catch @ 02c743f4 */
                    /* try { // try from 02c74404 to 02d744a7 has its CatchHandler @ 02c74404
                       catch() { ... } // from try @ 02c74404 with catch @ 02c74404
                       catch() { ... } // from try @ 02c74654 with catch @ 02c74404
                       catch() { ... } // from try @ 02c746dc with catch @ 02c74404
                       catch() { ... } // from try @ 02c74744 with catch @ 02c74404
                       catch() { ... } // from try @ 02c74794 with catch @ 02c74404 */
  return;
}

