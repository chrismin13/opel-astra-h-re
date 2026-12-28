// FUN_ram_00032ca2 @ ram:00032ca2  (152 bytes)

undefined4 FUN_ram_00032ca2(char *param_1)

{
  ushort uVar1;
  undefined4 local_c;
  
  uVar1 = FUN_ram_000be49e(param_1);
  if (((uVar1 < 2) || (*param_1 != '0')) || ((param_1[1] != 'x' && (param_1[1] != 'X')))) {
    if ((uVar1 < 2) || (*param_1 != '0')) {
      local_c = FUN_ram_000bed60(param_1);
    }
    else {
      FUN_ram_000bd820(param_1 + 1,&DAT_ram_000c61c7,&local_c);
    }
  }
  else {
    FUN_ram_000bd820(param_1 + 2,&DAT_ram_000c61c4,&local_c);
  }
  return local_c;
}


/* ---- disassembly ----
ram:00032ca2  add -0xc,sp
ram:00032ca4  st.w lp,0x8[sp]
ram:00032ca8  st.w r29,0x4[sp]
ram:00032cac  mov r6,r29
ram:00032cae  mov r29,r6
ram:00032cb0  jarl 0x000be49e,lp
ram:00032cb4  zxh r10
ram:00032cb6  mov r10,r17
ram:00032cb8  cmp 0x2,r17
ram:00032cba  bc 0x00032cfc
ram:00032cbc  ld.b 0x0[r29],r16
ram:00032cc0  addi -0x30,r16,r0
ram:00032cc4  bne 0x00032cfc
ram:00032cc6  addi 0x1,r29,r15
ram:00032cca  ld.b 0x0[r15],r14
ram:00032cce  addi -0x78,r14,r0
ram:00032cd2  be 0x00032ce2
ram:00032cd4  addi 0x1,r29,r13
ram:00032cd8  ld.b 0x0[r13],r12
ram:00032cdc  addi -0x58,r12,r0
ram:00032ce0  bne 0x00032cfc
ram:00032ce2  LAB_ram_00032ce2: addi 0x2,r29,r11
ram:00032ce6  mov r11,r6
ram:00032ce8  mov 0xc61c4,r7
ram:00032cee  movea 0x0,sp,r8
ram:00032cf2  jarl 0x000bd820,lp
ram:00032cf6  ld.w 0x0[sp],r11
ram:00032cfa  br 0x00032d2c
ram:00032cfc  LAB_ram_00032cfc: cmp 0x2,r10
ram:00032cfe  bc 0x00032d24
ram:00032d00  ld.b 0x0[r29],r17
ram:00032d04  addi -0x30,r17,r0
ram:00032d08  bne 0x00032d24
ram:00032d0a  addi 0x1,r29,r16
ram:00032d0e  mov r16,r6
ram:00032d10  mov 0xc61c7,r7
ram:00032d16  movea 0x0,sp,r8
ram:00032d1a  jarl 0x000bd820,lp
ram:00032d1e  ld.w 0x0[sp],r11
ram:00032d22  br 0x00032d2c
ram:00032d24  LAB_ram_00032d24: mov r29,r6
ram:00032d26  jarl 0x000bed60,lp
ram:00032d2a  mov r10,r11
ram:00032d2c  LAB_ram_00032d2c: mov r11,r10
ram:00032d2e  ld.w 0x8[sp],lp
ram:00032d32  ld.w 0x4[sp],r29
ram:00032d36  add 0xc,sp
ram:00032d38  jmp [lp]
*/
