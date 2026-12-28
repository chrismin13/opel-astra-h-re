// FUN_ram_0001ec8c @ ram:0001ec8c  (166 bytes)

uint FUN_ram_0001ec8c(char param_1)

{
  uint uVar1;
  
  if (*(short *)(DAT_ram_01003334 + 8) == 1) {
    if (param_1 == '\x01') {
      FUN_ram_0001e680();
    }
    uVar1 = FUN_ram_00041742(param_1);
    if (uVar1 == 0) {
      *DAT_ram_01003374 = **(byte **)(DAT_ram_01003334 + 4) | 0x40;
      DAT_ram_01003378 = 1;
      DAT_ram_0100337f = 1;
      uVar1 = 0x300;
    }
    else if (uVar1 == 0x78) {
      uVar1 = 0x400;
    }
    else {
      uVar1 = uVar1 & 0xffff | 0x200;
    }
  }
  else {
    uVar1 = 0x212;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001ec8c  add -0x8,sp
ram:0001ec8e  st.w lp,0x4[sp]
ram:0001ec92  st.w r29,0x0[sp]
ram:0001ec96  mov r6,r29
ram:0001ec98  zxb r29
ram:0001ec9a  movhi 0x100,r0,r17
ram:0001ec9e  ld.w 0x3334[r17],r17
ram:0001eca2  ld.hu 0x8[r17],r16
ram:0001eca6  cmp 0x1,r16
ram:0001eca8  be 0x0001ecb0
ram:0001ecaa  movea 0x212,r0,r11
ram:0001ecae  br 0x0001ed24
ram:0001ecb0  LAB_ram_0001ecb0: mov r29,r15
ram:0001ecb2  cmp 0x1,r15
ram:0001ecb4  bne 0x0001ecba
ram:0001ecb6  jarl 0x0001e680,lp
ram:0001ecba  LAB_ram_0001ecba: mov r29,r14
ram:0001ecbc  mov r14,r6
ram:0001ecbe  jarl 0x00041742,lp
ram:0001ecc2  mov r10,r11
ram:0001ecc4  mov r11,r13
ram:0001ecc6  cmp r0,r13
ram:0001ecc8  bne 0x0001ed08
ram:0001ecca  movhi 0x100,r0,r12
ram:0001ecce  ld.w 0x3374[r12],r12
ram:0001ecd2  movhi 0x100,r0,r11
ram:0001ecd6  ld.w 0x3334[r11],r11
ram:0001ecda  ld.w 0x4[r11],r10
ram:0001ecde  ld.bu 0x0[r10],r17
ram:0001ece2  ori 0x40,r17,r16
ram:0001ece6  mov r16,r15
ram:0001ece8  zxb r15
ram:0001ecea  st.b r15,0x0[r12]
ram:0001ecee  mov 0x1,r14
ram:0001ecf0  movhi 0x100,r0,r1
ram:0001ecf4  st.h r14,0x3378[r1]
ram:0001ecf8  mov 0x1,r13
ram:0001ecfa  movhi 0x100,r0,r1
ram:0001ecfe  st.b r13,0x337f[r1]
ram:0001ed02  movea 0x300,r0,r11
ram:0001ed06  br 0x0001ed24
ram:0001ed08  LAB_ram_0001ed08: mov r11,r12
ram:0001ed0a  addi -0x78,r12,r0
ram:0001ed0e  bne 0x0001ed16
ram:0001ed10  movea 0x400,r0,r11
ram:0001ed14  br 0x0001ed24
ram:0001ed16  LAB_ram_0001ed16: ori 0x200,r11,r10
ram:0001ed1a  mov r10,r17
ram:0001ed1c  zxh r17
ram:0001ed1e  mov r17,r16
ram:0001ed20  mov r16,r11
ram:0001ed22  zxh r11
ram:0001ed24  LAB_ram_0001ed24: mov r11,r10
ram:0001ed26  ld.w 0x4[sp],lp
ram:0001ed2a  ld.w 0x0[sp],r29
ram:0001ed2e  add 0x8,sp
ram:0001ed30  jmp [lp]
*/
