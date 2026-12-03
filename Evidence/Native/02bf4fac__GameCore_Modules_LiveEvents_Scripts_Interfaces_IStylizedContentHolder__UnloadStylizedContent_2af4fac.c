/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IStylizedContentHolder$$UnloadStylizedContent
void _GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder__UnloadStylizedContent (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IStylizedContentHolder$$UnloadStylizedContent
   void 
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder__UnloadStylizedContent
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder__UnloadStylizedContent_2af4fac
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
                    /* try { // try from 02bf4fac to 02cf4faf has its CatchHandler @ 02bf4ffc */
  puVar1 = PTR_DAT_060799b8;
                    /* try { // try from 02bf4fb0 to 02cf4fb3 has its CatchHandler @ 02bf4fe0 */
                    /* catch() { ... } // from try @ 02bf4d40 with catch @ 02bf4fb4
                       try { // try from 02bf4fb4 to 02cf5017 has its CatchHandler @ 02bf4bac */
                    /* catch() { ... } // from try @ 02bf4cb0 with catch @ 02bf4fb8 */
                    /* catch() { ... } // from try @ 02bf4dd0 with catch @ 02bf4fbc */
                    /* catch() { ... } // from try @ 02bf4db8 with catch @ 02bf4fc0 */
                    /* catch() { ... } // from try @ 02bf4c78 with catch @ 02bf4fc4 */
                    /* catch() { ... } // from try @ 02bf4d9c with catch @ 02bf4fc8 */
  if ((bRam000000000646e8ec & 1) == 0) {
                    /* catch() { ... } // from try @ 02bf4d48 with catch @ 02bf4fcc */
                    /* catch() { ... } // from try @ 02bf4d1c with catch @ 02bf4fd0 */
                    /* catch() { ... } // from try @ 02bf4d10 with catch @ 02bf4fd4 */
    FUN_028c25b8(PTR_DAT_060799b8);
                    /* catch() { ... } // from try @ 02bf4cf0 with catch @ 02bf4fd8 */
                    /* catch() { ... } // from try @ 02bf4c98 with catch @ 02bf4fdc */
    bRam000000000646e8ec = 1;
  }
                    /* catch() { ... } // from try @ 02bf4fb0 with catch @ 02bf4fe0 */
  lVar5 = *param_1;
                    /* catch() { ... } // from try @ 02bf4eb0 with catch @ 02bf4fe4 */
                    /* catch() { ... } // from try @ 02bf4d74 with catch @ 02bf4fe8 */
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                    /* catch() { ... } // from try @ 02bf4c7c with catch @ 02bf4fec */
  if (uVar6 != 0) {
                    /* catch() { ... } // from try @ 02bf4e98 with catch @ 02bf4ff0 */
                    /* catch() { ... } // from try @ 02bf4fa4 with catch @ 02bf4ff4 */
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
                    /* catch() { ... } // from try @ 02bf4e18 with catch @ 02bf4ff8 */
                    /* catch() { ... } // from try @ 02bf4ef4 with catch @ 02bf4ffc
                       catch() { ... } // from try @ 02bf4fac with catch @ 02bf4ffc */
                    /* catch() { ... } // from try @ 02bf4ee0 with catch @ 02bf5000
                       catch() { ... } // from try @ 02bf4fa8 with catch @ 02bf5000 */
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
        goto LAB_02bf5030;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
                    /* try { // try from 02bf5018 to 02cf502f has its CatchHandler @ 02bf510c */
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_02bf5030:
                    /* try { // try from 02bf5030 to 02cf50fb has its CatchHandler @ 02bf4bac */
  uVar6 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if ((uVar6 & 1) != 0) {
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 4) * 0x10 + 0x138);
          goto LAB_02bf5090;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_02bf5090:
    plVar3 = (long *)(*(code *)*puVar2)(param_1,puVar2[1]);
    if (plVar3 != (long *)0x0) {
      lVar5 = *param_1;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
            goto LAB_02bf50f4;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,5);
LAB_02bf50f4:
                    /* try { // try from 02bf50fc to 02cf510b has its CatchHandler @ 02bf510c */
      uVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
                    /* catch() { ... } // from try @ 02bf5018 with catch @ 02bf510c
                       catch() { ... } // from try @ 02bf50fc with catch @ 02bf510c */
                    /* try { // try from 02bf5110 to 02cf5113 has its CatchHandler @ 02bf511c */
      (**(code **)(*plVar3 + 0x188))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 400));
    }
  }
                    /* try { // try from 02bf5114 to 02cf511f has its CatchHandler @ 02bf4bac */
  lVar5 = *param_1;
                    /* catch() { ... } // from try @ 02bf5110 with catch @ 02bf511c */
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
                    /* try { // try from 02bf512c to 02cf51af has its CatchHandler @ 02bf512c
                       catch() { ... } // from try @ 02bf512c with catch @ 02bf512c
                       catch() { ... } // from try @ 02bf5374 with catch @ 02bf512c
                       catch() { ... } // from try @ 02bf543c with catch @ 02bf512c
                       catch() { ... } // from try @ 02bf54c0 with catch @ 02bf512c
                       catch() { ... } // from try @ 02bf5500 with catch @ 02bf512c
                       catch() { ... } // from try @ 02bf55e4 with catch @ 02bf512c */
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 6) * 0x10 + 0x138);
        goto LAB_02bf5164;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,6);
LAB_02bf5164:
  (*(code *)*puVar2)(param_1,0,puVar2[1]);
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
        goto LAB_02bf51c4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
                    /* try { // try from 02bf51b0 to 02cf51b3 has its CatchHandler @ 02bf5460 */
LAB_02bf51c4:
                    /* WARNING: Could not recover jumptable at 0x02bf51d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,0,puVar2[1]);
  return;
}

