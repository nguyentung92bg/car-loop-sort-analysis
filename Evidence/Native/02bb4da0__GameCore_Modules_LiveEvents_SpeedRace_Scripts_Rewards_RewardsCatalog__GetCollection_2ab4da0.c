/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Rewards.RewardsCatalog$$GetCollection
_GameCore_Modules_FakeRace_Rewards_RewardsCollection_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog__GetCollection (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Rewards.RewardsCatalog$$GetCollection
   _GameCore_Modules_FakeRace_Rewards_RewardsCollection_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog__GetCollection
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog__GetCollection_2ab4da0
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  long lVar13;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02bb4db4 to 02cb4dcb has its CatchHandler @ 02bb4eb8 */
                    /* try { // try from 02bb4dcc to 02cb4ea7 has its CatchHandler @ 02bb4388 */
  if ((bRam000000000646e6d0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0607c110);
    FUN_028c25b8(PTR_DAT_0607c120);
    FUN_028c25b8(PTR_DAT_0607c130);
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607c140);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e6d0 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  plVar12 = (long *)(param_1 + 0x18);
  lVar13 = *plVar12;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar13,0);
  if ((uVar5 & 1) == 0) {
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
LAB_02bb5058:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar6 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),2,0);
    plVar7 = (long *)thunk_FUN_0287a254(uVar6,*(undefined8 *)PTR_DAT_06075638);
                    /* try { // try from 02bb4ea8 to 02cb4eb7 has its CatchHandler @ 02bb4eb8 */
    if (plVar7 != (long *)0x0) {
      if (*(long *)(param_1 + 0x10) == 0) goto LAB_02bb5058;
                    /* catch() { ... } // from try @ 02bb4db4 with catch @ 02bb4eb8
                       catch() { ... } // from try @ 02bb4ea8 with catch @ 02bb4eb8 */
                    /* try { // try from 02bb4ebc to 02cb4ebf has its CatchHandler @ 02bb4ec8 */
                    /* try { // try from 02bb4ec0 to 02cb4ecb has its CatchHandler @ 02bb4388 */
                    /* catch() { ... } // from try @ 02bb4ebc with catch @ 02bb4ec8 */
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_88,*(long *)(param_1 + 0x10),*(undefined8 *)PTR_DAT_0607c140);
      puVar4 = PTR_DAT_0607c120;
      puVar3 = PTR_DAT_0607c040;
      puVar2 = PTR_DAT_06072e90;
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      lStack_60 = lStack_78;
      do {
        uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_70,*(undefined8 *)puVar4);
        lVar13 = lStack_60;
        if ((uVar5 & 1) == 0) goto LAB_02bb5018;
        lVar10 = *plVar7;
        lVar9 = *(long *)puVar3;
        uVar5 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar5 != 0) {
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar9) {
              puVar8 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_02bb4f54;
            }
            uVar5 = uVar5 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar5 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar9,0);
LAB_02bb4f54:
        lVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar1 = *(int *)(lVar13 + 0x20);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = System_DateTime__AddSeconds_4e923f8((double)-iVar1,lVar9 + 0x18,0);
        lVar10 = *plVar7;
        lVar9 = *(long *)puVar3;
        uVar5 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar5 != 0) {
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar9) {
              puVar8 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_02bb4fe4;
            }
            uVar5 = uVar5 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar5 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar9,0);
LAB_02bb4fe4:
        lVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar5 = System_DateTime__op_LessThan_4e95304(*(undefined8 *)(lVar9 + 0x10),uVar6,0);
      } while ((uVar5 & 1) == 0);
      *plVar12 = lVar13;
      thunk_FUN_028d9024(plVar12,lVar13);
LAB_02bb5018:
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_70,*(undefined8 *)PTR_DAT_0607c110);
    }
  }
  return *plVar12;
}

