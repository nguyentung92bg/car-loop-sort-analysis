/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetCoLeaderCount
int32_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetCoLeaderCount (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetCoLeaderCount
   int32_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetCoLeaderCount
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

undefined4
_Project_Scripts_Backend_Services_TeamServiceExtensions__GetCoLeaderCount_2cc80fc(long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_28;
  
                    /* try { // try from 02dc810c to 02ec81a3 has its CatchHandler @ 02dc810c
                       catch() { ... } // from try @ 02dc810c with catch @ 02dc810c
                       catch() { ... } // from try @ 02dc81c0 with catch @ 02dc810c
                       catch() { ... } // from try @ 02dc8250 with catch @ 02dc810c
                       catch() { ... } // from try @ 02dc8290 with catch @ 02dc810c */
  if ((bRam000000000646f98c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060887a0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06083660);
    FUN_028c25b8(PTR_DAT_060887a8);
    FUN_028c25b8(PTR_DAT_060887b0);
    bRam000000000646f98c = 1;
  }
  puVar1 = PTR_DAT_060887b0;
  if ((param_1 == 0) || (lVar5 = *(long *)(param_1 + 0x40), lVar5 == 0)) {
    uStack_28._4_4_ = 0;
  }
  else {
    lVar3 = *(long *)PTR_DAT_060887b0;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
                    /* try { // try from 02dc81a4 to 02ec81ab has its CatchHandler @ 02dc8234 */
    if (lVar6 == 0) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
                    /* try { // try from 02dc81b4 to 02ec81bf has its CatchHandler @ 02dc8230 */
        lVar3 = *(long *)puVar1;
      }
                    /* try { // try from 02dc81c0 to 02ec824b has its CatchHandler @ 02dc810c */
      uVar7 = **(undefined8 **)(lVar3 + 0xb8);
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06083660);
      System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_060887a8,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
      *plVar4 = lVar6;
      thunk_FUN_028d9024(plVar4,lVar6);
    }
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = _GameCore_Scripts_Utilities_Extensions_Extensions__Count_object__314bce8
                      (lVar5,lVar6,*(undefined8 *)PTR_DAT_060887a0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dc81b4 with catch @ 02dc8230
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dc81a4 with catch @ 02dc8234
                        */
    uStack_28 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_28,uVar2,*(undefined8 *)PTR_DAT_0606d978);
                    /* try { // try from 02dc824c to 02ec824f has its CatchHandler @ 02dc8278 */
                    /* try { // try from 02dc8250 to 02ec8287 has its CatchHandler @ 02dc810c */
  }
  return uStack_28._4_4_;
}

