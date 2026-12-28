// FuRuCom_GetActiveFusMask @ ram:0006d304  (184 bytes)

/* Own units OR units reported by EHU (node 1), ECC (node 7 / 8); a node only counts while its bit 1
   in D1044DFC/E04/E0C (alive) is set */

ushort FuRuCom_GetActiveFusMask(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  DAT_ram_010aa422 = raw_696_b6_7_get();
  DAT_ram_010aa424 = raw_698_b6_7_get();
  DAT_ram_010aa426 = raw_697_b6_7_get();
  uVar1 = raw_691_b6_7_get();
  DAT_ram_010aa428 = uVar1;
  uVar2 = DAT_ram_010aa424;
  if ((DAT_ram_010d3fd8 & 2) == 0) {
    uVar2 = 0;
  }
  uVar3 = DAT_ram_010aa426;
  if ((DAT_ram_010d3fd0 & 2) == 0) {
    uVar3 = 0;
  }
  if ((DAT_ram_010d3fc8 & 2) == 0) {
    uVar1 = 0;
  }
  return DAT_ram_010aa422 | uVar2 | uVar3 | uVar1;
}


/* ---- disassembly ----
ram:0006d304  add -0x4,sp
ram:0006d306  st.w lp,0x0[sp]
ram:0006d30a  mov 0x0,r9
ram:0006d30c  jarl 0x0001930e,lp
ram:0006d310  movhi 0x10b,r0,r1
ram:0006d314  st.h r10,-0x5bde[r1]
ram:0006d318  jarl 0x00019c00,lp
ram:0006d31c  movhi 0x10b,r0,r1
ram:0006d320  st.h r10,-0x5bdc[r1]
ram:0006d324  jarl 0x00019c9a,lp
ram:0006d328  movhi 0x10b,r0,r1
ram:0006d32c  st.h r10,-0x5bda[r1]
ram:0006d330  jarl 0x00019d34,lp
ram:0006d334  mov r10,r11
ram:0006d336  movhi 0x10b,r0,r1
ram:0006d33a  st.h r11,-0x5bd8[r1]
ram:0006d33e  movhi 0x10b,r0,r9
ram:0006d342  ld.hu -0x5bde[r9],r9
ram:0006d346  movhi 0x10d,r0,r1
ram:0006d34a  tst1 0x1,0x3fd8[r1]
ram:0006d34e  be 0x0006d360
ram:0006d350  movhi 0x10b,r0,r17
ram:0006d354  ld.hu -0x5bdc[r17],r17
ram:0006d358  mov r17,r16
ram:0006d35a  zxh r16
ram:0006d35c  mov r16,r11
ram:0006d35e  br 0x0006d362
ram:0006d360  LAB_ram_0006d360: mov 0x0,r11
ram:0006d362  LAB_ram_0006d362: mov r11,r15
ram:0006d364  or r15,r9
ram:0006d366  zxh r9
ram:0006d368  movhi 0x10d,r0,r1
ram:0006d36c  tst1 0x1,0x3fd0[r1]
ram:0006d370  be 0x0006d382
ram:0006d372  movhi 0x10b,r0,r14
ram:0006d376  ld.hu -0x5bda[r14],r14
ram:0006d37a  mov r14,r13
ram:0006d37c  zxh r13
ram:0006d37e  mov r13,r11
ram:0006d380  br 0x0006d384
ram:0006d382  LAB_ram_0006d382: mov 0x0,r11
ram:0006d384  LAB_ram_0006d384: mov r11,r12
ram:0006d386  or r12,r9
ram:0006d388  zxh r9
ram:0006d38a  movhi 0x10d,r0,r1
ram:0006d38e  tst1 0x1,0x3fc8[r1]
ram:0006d392  be 0x0006d3a4
ram:0006d394  movhi 0x10b,r0,r11
ram:0006d398  ld.hu -0x5bd8[r11],r11
ram:0006d39c  mov r11,r10
ram:0006d39e  zxh r10
ram:0006d3a0  mov r10,r11
ram:0006d3a2  br 0x0006d3a6
ram:0006d3a4  LAB_ram_0006d3a4: mov 0x0,r11
ram:0006d3a6  LAB_ram_0006d3a6: mov r11,r17
ram:0006d3a8  or r17,r9
ram:0006d3aa  zxh r9
ram:0006d3ac  mov r9,r16
ram:0006d3ae  mov r16,r11
ram:0006d3b0  zxh r11
ram:0006d3b2  mov r11,r10
ram:0006d3b4  ld.w 0x0[sp],lp
ram:0006d3b8  add 0x4,sp
ram:0006d3ba  jmp [lp]
*/
