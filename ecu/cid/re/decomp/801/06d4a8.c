// FuRuCom_GetActiveFusMask @ ram:0006d4a8  (184 bytes)

/* Own units OR units reported by EHU (node 1), ECC (node 7 / 8); a node only counts while its bit 1
   in D1044DFC/E04/E0C (alive) is set */

ushort FuRuCom_GetActiveFusMask(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  DAT_ram_010aa54e = raw_696_b6_7_get();
  DAT_ram_010aa550 = raw_698_b6_7_get();
  DAT_ram_010aa552 = raw_697_b6_7_get();
  uVar1 = raw_691_b6_7_get();
  DAT_ram_010aa554 = uVar1;
  uVar2 = DAT_ram_010aa550;
  if ((DAT_ram_010d4900 & 2) == 0) {
    uVar2 = 0;
  }
  uVar3 = DAT_ram_010aa552;
  if ((DAT_ram_010d48f8 & 2) == 0) {
    uVar3 = 0;
  }
  if ((DAT_ram_010d48f0 & 2) == 0) {
    uVar1 = 0;
  }
  return DAT_ram_010aa54e | uVar2 | uVar3 | uVar1;
}


/* ---- disassembly ----
ram:0006d4a8  add -0x4,sp
ram:0006d4aa  st.w lp,0x0[sp]
ram:0006d4ae  mov 0x0,r9
ram:0006d4b0  jarl 0x0001930e,lp
ram:0006d4b4  movhi 0x10b,r0,r1
ram:0006d4b8  st.h r10,-0x5ab2[r1]
ram:0006d4bc  jarl 0x00019c00,lp
ram:0006d4c0  movhi 0x10b,r0,r1
ram:0006d4c4  st.h r10,-0x5ab0[r1]
ram:0006d4c8  jarl 0x00019c9a,lp
ram:0006d4cc  movhi 0x10b,r0,r1
ram:0006d4d0  st.h r10,-0x5aae[r1]
ram:0006d4d4  jarl 0x00019d34,lp
ram:0006d4d8  mov r10,r11
ram:0006d4da  movhi 0x10b,r0,r1
ram:0006d4de  st.h r11,-0x5aac[r1]
ram:0006d4e2  movhi 0x10b,r0,r9
ram:0006d4e6  ld.hu -0x5ab2[r9],r9
ram:0006d4ea  movhi 0x10d,r0,r1
ram:0006d4ee  tst1 0x1,0x4900[r1]
ram:0006d4f2  be 0x0006d504
ram:0006d4f4  movhi 0x10b,r0,r17
ram:0006d4f8  ld.hu -0x5ab0[r17],r17
ram:0006d4fc  mov r17,r16
ram:0006d4fe  zxh r16
ram:0006d500  mov r16,r11
ram:0006d502  br 0x0006d506
ram:0006d504  LAB_ram_0006d504: mov 0x0,r11
ram:0006d506  LAB_ram_0006d506: mov r11,r15
ram:0006d508  or r15,r9
ram:0006d50a  zxh r9
ram:0006d50c  movhi 0x10d,r0,r1
ram:0006d510  tst1 0x1,0x48f8[r1]
ram:0006d514  be 0x0006d526
ram:0006d516  movhi 0x10b,r0,r14
ram:0006d51a  ld.hu -0x5aae[r14],r14
ram:0006d51e  mov r14,r13
ram:0006d520  zxh r13
ram:0006d522  mov r13,r11
ram:0006d524  br 0x0006d528
ram:0006d526  LAB_ram_0006d526: mov 0x0,r11
ram:0006d528  LAB_ram_0006d528: mov r11,r12
ram:0006d52a  or r12,r9
ram:0006d52c  zxh r9
ram:0006d52e  movhi 0x10d,r0,r1
ram:0006d532  tst1 0x1,0x48f0[r1]
ram:0006d536  be 0x0006d548
ram:0006d538  movhi 0x10b,r0,r11
ram:0006d53c  ld.hu -0x5aac[r11],r11
ram:0006d540  mov r11,r10
ram:0006d542  zxh r10
ram:0006d544  mov r10,r11
ram:0006d546  br 0x0006d54a
ram:0006d548  LAB_ram_0006d548: mov 0x0,r11
ram:0006d54a  LAB_ram_0006d54a: mov r11,r17
ram:0006d54c  or r17,r9
ram:0006d54e  zxh r9
ram:0006d550  mov r9,r16
ram:0006d552  mov r16,r11
ram:0006d554  zxh r11
ram:0006d556  mov r11,r10
ram:0006d558  ld.w 0x0[sp],lp
ram:0006d55c  add 0x4,sp
ram:0006d55e  jmp [lp]
*/
