/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IStylizedContentHolder$$get_StylizedContentLoaded
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder__get_StylizedContentLoaded (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IStylizedContentHolder$$get_StylizedContentLoaded
   bool 
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder__get_StylizedContentLoaded
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder_o* __this, const
   MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder__get_StylizedContentLoaded_2af4e0c
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
  puVar2 = PTR_DAT_060799b8;
                    /* try { // try from 02bf4e18 to 02cf4e8f has its CatchHandler @ 02bf4ff8 */
  if ((bRam000000000646e8ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060799b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e8ea = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
                    /* try { // try from 02bf4e98 to 02cf4e9f has its CatchHandler @ 02bf4ff0 */
        puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02bf4ea0;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02bf4ea0:
  uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
                    /* try { // try from 02bf4eb0 to 02cf4ebb has its CatchHandler @ 02bf4fe4 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480898 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0,0);
    bRam0000000006480898 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__CompareBaseObjects_586c370(uVar5,0);
  return ~uVar3 & 1;
}

