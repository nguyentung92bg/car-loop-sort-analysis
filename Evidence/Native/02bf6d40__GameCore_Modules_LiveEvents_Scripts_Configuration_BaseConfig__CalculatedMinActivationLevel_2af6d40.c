/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.BaseConfig$$CalculatedMinActivationLevel
int32_t _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__CalculatedMinActivationLevel (_GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Configuration.BaseConfig$$CalculatedMinActivationLevel
   int32_t
   _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__CalculatedMinActivationLevel
   (_GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* __this, const MethodInfo*
   method); */

ulong _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__CalculatedMinActivationLevel_2af6d40
                (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_0607d318;
  if ((bRam000000000646e902 & 1) == 0) {
                    /* try { // try from 02bf6d64 to 02cf6d73 has its CatchHandler @ 02bf6d74 */
    FUN_028c25b8(PTR_DAT_0607d318);
    bRam000000000646e902 = 1;
  }
                    /* catch() { ... } // from try @ 02bf6d14 with catch @ 02bf6d74
                       catch() { ... } // from try @ 02bf6d64 with catch @ 02bf6d74 */
                    /* try { // try from 02bf6d78 to 02cf6d7b has its CatchHandler @ 02bf6d84 */
                    /* try { // try from 02bf6d7c to 02cf6d87 has its CatchHandler @ 02bf6990 */
  plVar2 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar1);
  if (plVar2 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02bf6d78 with catch @ 02bf6d84 */
    lVar4 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_02bf6dd8;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)puVar1,2);
LAB_02bf6dd8:
    uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if ((uVar5 & 1) != 0) {
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_02bf6e44;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)puVar1,0);
LAB_02bf6e44:
                    /* WARNING: Could not recover jumptable at 0x02bf6e54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      return uVar5;
    }
  }
  return (ulong)*(uint *)(param_1 + 0x3c);
}

