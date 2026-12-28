// FUN_ram_000910fa @ ram:000910fa  (98 bytes)

void FUN_ram_000910fa(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_ram_000b4ccc(param_1 + 0x23,5,0x10,FUN_ram_00090ffe,0,0);
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000910fa  addi -0x14,sp,sp
ram:000910fe  st.w lp,0x10[sp]
ram:00091102  st.w r28,0xc[sp]
ram:00091106  st.w r29,0x8[sp]
ram:0009110a  mov r6,r29
ram:0009110c  mov r7,r28
ram:0009110e  cmp r0,r29
ram:00091110  be 0x0009114a
ram:00091112  movea 0x8c,r29,r6
ram:00091116  mov 0x90ffe,r9
ram:0009111c  st.w r0,0x0[sp]
ram:00091120  st.w r0,0x4[sp]
ram:00091124  mov 0x5,r7
ram:00091126  movea 0x10,r0,r8
ram:0009112a  jarl 0x000b4ccc,lp
ram:0009112e  mov 0xd8b64,r17
ram:00091134  st.w r17,0x0[r29]
ram:00091138  st.w r0,0x4[r29]
ram:0009113c  andi 0x1,r28,r16
ram:00091140  cmp r0,r16
ram:00091142  be 0x0009114a
ram:00091144  mov r29,r6
ram:00091146  jarl 0x000b5428,lp
ram:0009114a  LAB_ram_0009114a: ld.w 0x10[sp],lp
ram:0009114e  ld.w 0x8[sp],r29
ram:00091152  ld.w 0xc[sp],r28
ram:00091156  addi 0x14,sp,sp
ram:0009115a  jmp [lp]
*/
