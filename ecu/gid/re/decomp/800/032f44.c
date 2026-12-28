// FUN_ram_00032f44 @ ram:00032f44  (152 bytes)

undefined4 FUN_ram_00032f44(char *param_1)

{
  ushort uVar1;
  undefined4 local_c;
  
  uVar1 = FUN_ram_000bd5de(param_1);
  if (((uVar1 < 2) || (*param_1 != '0')) || ((param_1[1] != 'x' && (param_1[1] != 'X')))) {
    if ((uVar1 < 2) || (*param_1 != '0')) {
      local_c = FUN_ram_000bdea0(param_1);
    }
    else {
      FUN_ram_000bc960(param_1 + 1,&DAT_ram_000c536f,&local_c);
    }
  }
  else {
    FUN_ram_000bc960(param_1 + 2,&DAT_ram_000c536c,&local_c);
  }
  return local_c;
}


/* ---- disassembly ----
ram:00032f44  add -0xc,sp
ram:00032f46  st.w lp,0x8[sp]
ram:00032f4a  st.w r29,0x4[sp]
ram:00032f4e  mov r6,r29
ram:00032f50  mov r29,r6
ram:00032f52  jarl 0x000bd5de,lp
ram:00032f56  zxh r10
ram:00032f58  mov r10,r17
ram:00032f5a  cmp 0x2,r17
ram:00032f5c  bc 0x00032f9e
ram:00032f5e  ld.b 0x0[r29],r16
ram:00032f62  addi -0x30,r16,r0
ram:00032f66  bne 0x00032f9e
ram:00032f68  addi 0x1,r29,r15
ram:00032f6c  ld.b 0x0[r15],r14
ram:00032f70  addi -0x78,r14,r0
ram:00032f74  be 0x00032f84
ram:00032f76  addi 0x1,r29,r13
ram:00032f7a  ld.b 0x0[r13],r12
ram:00032f7e  addi -0x58,r12,r0
ram:00032f82  bne 0x00032f9e
ram:00032f84  LAB_ram_00032f84: addi 0x2,r29,r11
ram:00032f88  mov r11,r6
ram:00032f8a  mov 0xc536c,r7
ram:00032f90  movea 0x0,sp,r8
ram:00032f94  jarl 0x000bc960,lp
ram:00032f98  ld.w 0x0[sp],r11
ram:00032f9c  br 0x00032fce
ram:00032f9e  LAB_ram_00032f9e: cmp 0x2,r10
ram:00032fa0  bc 0x00032fc6
ram:00032fa2  ld.b 0x0[r29],r17
ram:00032fa6  addi -0x30,r17,r0
ram:00032faa  bne 0x00032fc6
ram:00032fac  addi 0x1,r29,r16
ram:00032fb0  mov r16,r6
ram:00032fb2  mov 0xc536f,r7
ram:00032fb8  movea 0x0,sp,r8
ram:00032fbc  jarl 0x000bc960,lp
ram:00032fc0  ld.w 0x0[sp],r11
ram:00032fc4  br 0x00032fce
ram:00032fc6  LAB_ram_00032fc6: mov r29,r6
ram:00032fc8  jarl 0x000bdea0,lp
ram:00032fcc  mov r10,r11
ram:00032fce  LAB_ram_00032fce: mov r11,r10
ram:00032fd0  ld.w 0x8[sp],lp
ram:00032fd4  ld.w 0x4[sp],r29
ram:00032fd8  add 0xc,sp
ram:00032fda  jmp [lp]
*/
