/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$ResetStageClaimedInfo
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__ResetStageClaimedInfo (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b51a04) */
/* WARNING: Removing unreachable block (ram,0x02b51a08) */
/* WARNING: Removing unreachable block (ram,0x02b51a88) */
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$ResetStageClaimedInfo
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__ResetStageClaimedInfo
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__ResetStageClaimedInfo_2a51884(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
                    /* try { // try from 02b51890 to 02c5189f has its CatchHandler @ 02b51b84 */
                    /* try { // try from 02b518a0 to 02c518ab has its CatchHandler @ 02b51b44 */
  if ((bRam000000000646e3a5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ae30);
                    /* try { // try from 02b518bc to 02c518c3 has its CatchHandler @ 02b51b3c */
    FUN_028c25b8(PTR_DAT_0607ae38);
    FUN_028c25b8(PTR_DAT_0607ae40);
                    /* try { // try from 02b518d4 to 02c518db has its CatchHandler @ 02b51b30 */
    FUN_028c25b8(PTR_DAT_0607ae48);
    FUN_028c25b8(PTR_DAT_0607ae50);
    FUN_028c25b8(PTR_DAT_0607ae58);
    FUN_028c25b8(PTR_DAT_0607ae60);
    FUN_028c25b8(PTR_DAT_0607ae68);
                    /* try { // try from 02b51910 to 02c51937 has its CatchHandler @ 02b51b6c */
    FUN_028c25b8(PTR_DAT_0607ae70);
    bRam000000000646e3a5 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if ((*(long *)(param_1 + 0x40) != 0) &&
     (lVar5 = *(long *)(*(long *)(param_1 + 0x40) + 0x50), lVar5 != 0)) {
                    /* try { // try from 02b5194c to 02c51953 has its CatchHandler @ 02b51b48 */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,lVar5,*(undefined8 *)PTR_DAT_0607ae70);
    puVar4 = PTR_DAT_0607ae68;
    puVar3 = PTR_DAT_0607ae50;
    puVar2 = PTR_DAT_0607ae48;
    puVar1 = PTR_DAT_0607ae40;
    uStack_58 = uStack_90;
    uStack_60 = uStack_98;
    lStack_50 = lStack_88;
    while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_60,*(undefined8 *)puVar2), (uVar6 & 1) != 0) {
                    /* try { // try from 02b51990 to 02c519b7 has its CatchHandler @ 02b51b78 */
      if ((lStack_50 != 0) && (*(long *)(lStack_50 + 0x18) != 0)) {
        if (*(long *)(lStack_50 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_98,*(long *)(lStack_50 + 0x18),*(undefined8 *)puVar4);
                    /* try { // try from 02b519b8 to 02c51b0f has its CatchHandler @ 02b5159c */
        uStack_78 = uStack_90;
        uStack_80 = uStack_98;
        lStack_70 = lStack_88;
        while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_80,*(undefined8 *)puVar3), (uVar6 & 1) != 0) {
          if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          *(undefined1 *)(lStack_70 + 0x20) = 0;
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_80,*(undefined8 *)puVar1);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_60,*(undefined8 *)PTR_DAT_0607ae38);
  }
  return;
}

