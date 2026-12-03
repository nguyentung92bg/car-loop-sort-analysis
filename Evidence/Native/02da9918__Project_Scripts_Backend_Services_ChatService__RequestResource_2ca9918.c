/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$RequestResource
Cysharp_Threading_Tasks_UniTask_ResourceResult__o _Project_Scripts_Backend_Services_ChatService__RequestResource (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* objectId, int64_t msgExpireDate, int64_t claimExpireDate, int64_t cooldown, Newtonsoft_Json_Linq_JObject_o* clientData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$RequestResource
   Cysharp_Threading_Tasks_UniTask_ResourceResult__o
   _Project_Scripts_Backend_Services_ChatService__RequestResource
   (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* objectId, int64_t
   msgExpireDate, int64_t claimExpireDate, int64_t cooldown, Newtonsoft_Json_Linq_JObject_o*
   clientData, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__RequestResource_2ca9918
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar2 = PTR_DAT_06087d90;
                    /* try { // try from 02da9920 to 02ea9927 has its CatchHandler @ 02da99a0 */
                    /* try { // try from 02da993c to 02ea993f has its CatchHandler @ 02da999c */
                    /* try { // try from 02da9954 to 02ea9963 has its CatchHandler @ 02da99a4 */
  if ((bRam000000000646f863 & 1) == 0) {
                    /* try { // try from 02da9964 to 02ea998f has its CatchHandler @ 02da9784 */
    FUN_028c25b8(PTR_DAT_06087c78);
    FUN_028c25b8(PTR_DAT_06087d90);
    FUN_028c25b8(PTR_DAT_06087c80);
    bRam000000000646f863 = 1;
  }
  puVar1 = PTR_DAT_06087c80;
                    /* try { // try from 02da9990 to 02ea9993 has its CatchHandler @ 02da9998 */
                    /* try { // try from 02da9994 to 02ea99bb has its CatchHandler @ 02da9784 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da9990 with catch @ 02da9998
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da993c with catch @ 02da999c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da9920 with catch @ 02da99a0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da9954 with catch @ 02da99a4
                        */
  uStack_c0 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
                    /* try { // try from 02da99bc to 02ea99bf has its CatchHandler @ 02da99e8 */
  uStack_b8 = 0;
                    /* try { // try from 02da99c0 to 02ea99f7 has its CatchHandler @ 02da9784 */
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_a0 = param_1;
  thunk_FUN_028d9024(&uStack_a0,param_1);
  uStack_98 = param_2;
  thunk_FUN_028d9024(&uStack_98,param_2);
  uStack_90 = param_3;
  uStack_88 = param_4;
  uStack_80 = param_5;
  uStack_78 = param_6;
                    /* catch() { ... } // from try @ 02da99bc with catch @ 02da99e8 */
  thunk_FUN_028d9024(&uStack_78,param_6);
                    /* try { // try from 02da99f8 to 02ea99ff has its CatchHandler @ 02da9a14 */
                    /* try { // try from 02da9a00 to 02ea9a0b has its CatchHandler @ 02da9784 */
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
                    /* try { // try from 02da9a0c to 02ea9a13 has its CatchHandler @ 02da9a14 */
    FUN_028afdac();
  }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02da99f8 with catch @ 02da9a14
                       catch(type#2 @ 00000000) { ... } // from try @ 02da9a0c with catch @ 02da9a14
                        */
  _Project_Scripts_Backend_Services_ChatService__RequestResource_d__83__MoveNext_2cb1698(&uStack_c0)
  ;
  FUN_02c76188((ulong)&uStack_c0 | 8,*(undefined8 *)puVar1);
  return;
}

