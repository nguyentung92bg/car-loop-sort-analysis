/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.StoreContainer$$SetContent
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__SetContent (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.StoreContainer$$SetContent
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__SetContent
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__SetContent_2adc69c
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e81b & 1) == 0) {
                    /* try { // try from 02bdc6c4 to 02cdc6c7 has its CatchHandler @ 02bdc6d0 */
    FUN_028c25b8(PTR_DAT_0607d0e8);
                    /* try { // try from 02bdc6c8 to 02cdc6cb has its CatchHandler @ 02bdc6cc */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bdc6c8 with catch @ 02bdc6cc
                       try { // try from 02bdc6cc to 02cdc6f3 has its CatchHandler @ 02bdc398 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bdc6c4 with catch @ 02bdc6d0
                        */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bdc4bc with catch @ 02bdc6d4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bdc4d0 with catch @ 02bdc6d8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bdc49c with catch @ 02bdc6dc
                        */
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e81b = 1;
  }
  lVar7 = param_1[0xd];
                    /* try { // try from 02bdc6f4 to 02cdc6f7 has its CatchHandler @ 02bdc718 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02bdc6f8 to 02cdc71f has its CatchHandler @ 02bdc398 */
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
  if ((uVar3 & 1) != 0) {
                    /* catch() { ... } // from try @ 02bdc6f4 with catch @ 02bdc718 */
    if ((param_1[0xd] == 0) || (lVar7 = *(long *)(param_1[0xd] + 0x100), lVar7 == 0))
    goto LAB_02bdc914;
                    /* try { // try from 02bdc720 to 02cdc727 has its CatchHandler @ 02bdc73c */
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar7,0);
                    /* try { // try from 02bdc728 to 02cdc733 has its CatchHandler @ 02bdc398 */
    if (param_1[0xd] == 0) goto LAB_02bdc914;
    lVar7 = *(long *)(param_1[0xd] + 0x100);
                    /* try { // try from 02bdc734 to 02cdc73b has its CatchHandler @ 02bdc73c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bdc720 with catch @ 02bdc73c
                       catch(type#2 @ 00000000) { ... } // from try @ 02bdc734 with catch @ 02bdc73c
                        */
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)(*param_1 + 0x550),0)
    ;
    if (lVar7 == 0) goto LAB_02bdc914;
    UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar4,0);
  }
  puVar1 = PTR_DAT_0607d0e8;
  lVar7 = *param_1;
  uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar3 != 0) {
    piVar6 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607d0e8) {
        puVar5 = (undefined8 *)(lVar7 + (long)(*piVar6 + 5) * 0x10 + 0x138);
        goto LAB_02bdc7c4;
      }
      uVar3 = uVar3 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar3 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607d0e8,5);
LAB_02bdc7c4:
  lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (lVar7 != 0) {
    uVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_LocalizedName_2ab761c
                      (lVar7,0);
    lVar7 = *param_1;
    uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar3 != 0) {
      piVar6 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar6 + 0x16) * 0x10 + 0x138);
          goto LAB_02bdc830;
        }
        uVar3 = uVar3 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar3 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x16);
LAB_02bdc830:
    (*(code *)*puVar5)(param_1,uVar4,puVar5[1]);
    lVar7 = *param_1;
    uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar3 != 0) {
                    /* try { // try from 02bdc850 to 02cdc8f7 has its CatchHandler @ 02bdc850
                       catch() { ... } // from try @ 02bdc850 with catch @ 02bdc850
                       catch() { ... } // from try @ 02bdc92c with catch @ 02bdc850
                       catch() { ... } // from try @ 02bdc9c8 with catch @ 02bdc850
                       catch() { ... } // from try @ 02bdc9f4 with catch @ 02bdc850
                       catch() { ... } // from try @ 02bdca28 with catch @ 02bdc850 */
      piVar6 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar6 + 0x17) * 0x10 + 0x138);
          goto LAB_02bdc890;
        }
        uVar3 = uVar3 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar3 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x17);
LAB_02bdc890:
    (*(code *)*puVar5)(param_1,puVar5[1]);
    lVar7 = *param_1;
    uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar3 != 0) {
      piVar6 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar6 + 5) * 0x10 + 0x138);
          goto LAB_02bdc8ec;
        }
        uVar3 = uVar3 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar3 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,5);
LAB_02bdc8ec:
    lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
                    /* try { // try from 02bdc8f8 to 02cdc8ff has its CatchHandler @ 02bdc9dc */
    if (lVar7 != 0) {
      uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                        (lVar7,0);
      *(undefined4 *)(param_1 + 0xf) = uVar2;
      return;
    }
  }
LAB_02bdc914:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

