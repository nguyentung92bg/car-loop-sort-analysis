/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOffers$$GetOffer
_GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* _GameCore_Modules_EndGameOffer_Scripts_EndGameOffers__GetOffer (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffers_o* __this, int32_t tryCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOffers$$GetOffer
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o*
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOffers__GetOffer
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffers_o* __this, int32_t tryCount, const
   MethodInfo* method); */

long _GameCore_Modules_EndGameOffer_Scripts_EndGameOffers__GetOffer_2b8ff94
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar1 = PTR_DAT_060807e8;
                    /* try { // try from 02c8ffa8 to 02d8ffc3 has its CatchHandler @ 02c903fc */
  if ((bRam000000000646ee48 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060807f0);
    FUN_028c25b8(PTR_DAT_06070ee8);
                    /* try { // try from 02c8ffe0 to 02d8ffe3 has its CatchHandler @ 02c903dc */
    FUN_028c25b8(PTR_DAT_060807f8);
                    /* try { // try from 02c8ffe8 to 02d8fff3 has its CatchHandler @ 02c903f8 */
    FUN_028c25b8(PTR_DAT_06080800);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
                    /* try { // try from 02c90008 to 02d9009b has its CatchHandler @ 02c90474 */
    FUN_028c25b8(PTR_DAT_06080808);
    FUN_028c25b8(PTR_DAT_06080810);
    FUN_028c25b8(PTR_DAT_060807e8);
    FUN_028c25b8(PTR_DAT_06080818);
    bRam000000000646ee48 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 0x18) = param_1;
    *(undefined4 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((long *)(lVar3 + 0x18),param_1);
    puVar1 = PTR_DAT_06070ee8;
    if (*(char *)(param_1 + 0x20) == '\0') {
      lVar7 = **(long **)(*(long *)PTR_DAT_06071038 + 0xb8);
      uVar8 = *(undefined8 *)(param_1 + 0x28);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02c900b0 to 02d900b7 has its CatchHandler @ 02c90450 */
      uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar8,0);
      if (lVar7 == 0) goto LAB_02c901e8;
                    /* try { // try from 02c900cc to 02d900d3 has its CatchHandler @ 02c9043c */
      uVar8 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                        (lVar7,*(undefined8 *)PTR_DAT_06080818,uVar8,*(undefined8 *)PTR_DAT_06073050
                        );
      uVar4 = System_String__IsNullOrEmpty_4d38190(uVar8,0);
      if ((uVar4 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 02c9010c to 02d9013b has its CatchHandler @ 02c90480 */
        uVar8 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                          (uVar8,*(undefined8 *)PTR_DAT_060807f0);
        *(undefined8 *)(param_1 + 0x28) = uVar8;
        thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),uVar8);
        *(undefined1 *)(param_1 + 0x20) = 1;
      }
    }
    puVar2 = PTR_DAT_06080808;
    puVar1 = PTR_DAT_06080800;
    if (*(long *)(param_1 + 0x28) != 0) {
      lVar7 = *(long *)(*(long *)(param_1 + 0x28) + 0x10);
                    /* try { // try from 02c90140 to 02d90147 has its CatchHandler @ 02c90484 */
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06080800);
      System_Predicate_object____ctor_3873ed0(uVar8,lVar3,*(undefined8 *)puVar2,0);
      puVar2 = PTR_DAT_060807f8;
      if (lVar7 != 0) {
        lVar7 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar7,uVar8,*(undefined8 *)PTR_DAT_060807f8);
        if (lVar7 != 0) {
                    /* try { // try from 02c90180 to 02d901ab has its CatchHandler @ 02c9047c */
          return lVar7;
        }
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar6 = *(long *)(*(long *)(param_1 + 0x28) + 0x10);
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02c901b8 to 02d901bf has its CatchHandler @ 02c90434 */
          System_Predicate_object____ctor_3873ed0(lVar7,lVar3,*(undefined8 *)PTR_DAT_06080810,0);
          if (lVar6 != 0) {
                    /* try { // try from 02c901d8 to 02d901eb has its CatchHandler @ 02c90430 */
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)puVar2);
            }
            if (0 < *(int *)(lVar6 + 0x18)) {
              uVar4 = 0;
              do {
                lVar3 = *(long *)(lVar6 + 0x10);
                if (lVar3 == 0) goto LAB_036b3ef8;
                if (*(uint *)(lVar3 + 0x18) <= uVar4) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                if (lVar7 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                uVar5 = (**(code **)(lVar7 + 0x18))
                                  (*(undefined8 *)(lVar7 + 0x40),
                                   *(undefined8 *)(lVar3 + uVar4 * 8 + 0x20),
                                   *(undefined8 *)(lVar7 + 0x28));
                if ((uVar5 & 1) != 0) {
                  lVar3 = *(long *)(lVar6 + 0x10);
                  if (lVar3 != 0) {
                    if ((uint)uVar4 < *(uint *)(lVar3 + 0x18)) {
                      return *(long *)(lVar3 + uVar4 * 8 + 0x20);
                    }
                    goto LAB_036b3efc;
                  }
                  goto LAB_036b3ef8;
                }
                uVar4 = uVar4 + 1;
              } while ((long)uVar4 < (long)*(int *)(lVar6 + 0x18));
            }
            return 0;
          }
        }
      }
    }
  }
LAB_02c901e8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

