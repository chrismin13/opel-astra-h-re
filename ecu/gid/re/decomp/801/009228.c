// FUN_ram_00009228 @ ram:00009228  (128 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_00009228(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_ram_01046262 == '\0') {
    FUN_ram_000ad284();
    iVar1 = FUN_ram_0000919a(param_1);
    if (iVar1 == 0) {
      FUN_ram_00008a18();
      uVar2 = 0;
    }
    else {
      FUN_ram_00008e38(param_2,0);
      FUN_ram_00008caa(4);
      if (param_2 != 0) {
        FUN_ram_00008efe(_DAT_ram_01045700);
      }
      uVar2 = FUN_ram_0000919a(param_1);
    }
  }
  else {
    uVar2 = 0xf;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00009228  add -0x10,sp
ram:0000922a  st.w lp,0xc[sp]
ram:0000922e  st.w r27,0x8[sp]
ram:00009232  st.w r28,0x4[sp]
ram:00009236  st.w r29,0x0[sp]
ram:0000923a  mov r6,r28
ram:0000923c  mov r7,r27
ram:0000923e  mov 0x0,r29
ram:00009240  movhi 0x104,r0,r17
ram:00009244  ld.bu 0x6262[r17],r17
ram:00009248  cmp r0,r17
ram:0000924a  bne 0x0000928c
ram:0000924c  jarl 0x000ad284,lp
ram:00009250  mov r28,r6
ram:00009252  jarl 0x0000919a,lp
ram:00009256  mov r10,r29
ram:00009258  cmp r0,r29
ram:0000925a  be 0x00009286
ram:0000925c  mov r27,r6
ram:0000925e  mov 0x0,r7
ram:00009260  jarl 0x00008e38,lp
ram:00009264  mov 0x4,r6
ram:00009266  jarl 0x00008caa,lp
ram:0000926a  cmp r0,r27
ram:0000926c  be 0x0000927a
ram:0000926e  movhi 0x104,r0,r6
ram:00009272  ld.w 0x5700[r6],r6
ram:00009276  jarl 0x00008efe,lp
ram:0000927a  LAB_ram_0000927a: mov r28,r6
ram:0000927c  jarl 0x0000919a,lp
ram:00009280  mov r10,r11
ram:00009282  mov r11,r29
ram:00009284  br 0x0000928e
ram:00009286  LAB_ram_00009286: jarl 0x00008a18,lp
ram:0000928a  br 0x0000928e
ram:0000928c  LAB_ram_0000928c: mov 0xf,r29
ram:0000928e  LAB_ram_0000928e: mov r29,r11
ram:00009290  mov r11,r10
ram:00009292  ld.w 0xc[sp],lp
ram:00009296  ld.w 0x0[sp],r29
ram:0000929a  ld.w 0x4[sp],r28
ram:0000929e  ld.w 0x8[sp],r27
ram:000092a2  addi 0x10,sp,sp
ram:000092a6  jmp [lp]
*/
