// dpid_send_once @ ram:0001d98c  (246 bytes)

/* Next packet of a single request (AA 01) */

undefined4 dpid_send_once(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((DAT_ram_01083972 == '\0') || (DAT_ram_0108393c != 0)) {
    uVar3 = 0;
  }
  else {
    uVar1 = (&DAT_ram_010839c8)[DAT_ram_01083973];
    iVar2 = diag_find_id(&DAT_ram_000c5564,8,0,0x1b,uVar1);
    if (iVar2 != 0xffff) {
      DAT_ram_010839e1 = uVar1;
      (*(code *)(&PTR_dpid_01_ram_000c5568)[iVar2 * 2])(&DAT_ram_010839e2);
      DAT_ram_010839e0 = (&DAT_ram_000c5565)[iVar2 * 8] + '\x01';
      diag_send_response_ms();
      DAT_ram_01083952 = 10;
      DAT_ram_0108393c = 1;
    }
    DAT_ram_01083973 = DAT_ram_01083973 + 1;
    DAT_ram_01083972 = DAT_ram_01083972 + -1;
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0001d98c  add -0x10,sp
ram:0001d98e  st.w lp,0xc[sp]
ram:0001d992  st.w r28,0x8[sp]
ram:0001d996  st.w r29,0x4[sp]
ram:0001d99a  movhi 0x108,r0,r17
ram:0001d99e  ld.bu 0x3972[r17],r17
ram:0001d9a2  cmp r0,r17
ram:0001d9a4  bnh 0x0001da6c
ram:0001d9a6  movhi 0x108,r0,r16
ram:0001d9aa  ld.w 0x393c[r16],r16
ram:0001d9ae  cmp r0,r16
ram:0001d9b0  bne 0x0001da6c
ram:0001d9b2  movhi 0x108,r0,r14
ram:0001d9b6  ld.bu 0x3973[r14],r14
ram:0001d9ba  mov 0x10839c8,r13
ram:0001d9c0  mov r14,r15
ram:0001d9c2  add r13,r15
ram:0001d9c4  ld.bu 0x0[r15],r28
ram:0001d9c8  mov 0xc5564,r6
ram:0001d9ce  mov r28,r12
ram:0001d9d0  st.w r12,0x0[sp]
ram:0001d9d4  mov 0x8,r7
ram:0001d9d6  mov 0x0,r8
ram:0001d9d8  movea 0x1b,r0,r9
ram:0001d9dc  jarl 0x0001e130,lp
ram:0001d9e0  mov r10,r11
ram:0001d9e2  mov r11,r12
ram:0001d9e4  mov r12,r11
ram:0001d9e6  xori 0xffff,r11,r0
ram:0001d9ea  be 0x0001da48
ram:0001d9ec  mov r12,r17
ram:0001d9ee  shl 0x3,r17
ram:0001d9f0  mov r17,r10
ram:0001d9f2  mov 0xc5564,r16
ram:0001d9f8  mov r10,r29
ram:0001d9fa  add r16,r29
ram:0001d9fc  movhi 0x108,r0,r1
ram:0001da00  st.b r28,0x39e1[r1]
ram:0001da04  mov 0x10839e1,r14
ram:0001da0a  addi 0x1,r14,r15
ram:0001da0e  mov r15,r6
ram:0001da10  ld.w 0x4[r29],r13
ram:0001da14  mov 0x1da1c,lp
ram:0001da1a  jmp [r13]
ram:0001da1c  ld.bu 0x1[r29],r12
ram:0001da20  addi 0x1,r12,r11
ram:0001da24  mov r11,r10
ram:0001da26  zxb r10
ram:0001da28  movhi 0x108,r0,r1
ram:0001da2c  st.b r10,0x39e0[r1]
ram:0001da30  jarl 0x00040660,lp
ram:0001da34  mov 0xa,r17
ram:0001da36  movhi 0x108,r0,r1
ram:0001da3a  st.h r17,0x3952[r1]
ram:0001da3e  mov 0x1,r16
ram:0001da40  movhi 0x108,r0,r1
ram:0001da44  st.w r16,0x393c[r1]
ram:0001da48  LAB_ram_0001da48: mov 0x1083973,r11
ram:0001da4e  ld.bu 0x0[r11],r15
ram:0001da52  add 0x1,r15
ram:0001da54  st.b r15,0x0[r11]
ram:0001da58  mov 0x1083972,r11
ram:0001da5e  ld.bu 0x0[r11],r14
ram:0001da62  add -0x1,r14
ram:0001da64  st.b r14,0x0[r11]
ram:0001da68  mov 0x1,r11
ram:0001da6a  br 0x0001da6e
ram:0001da6c  LAB_ram_0001da6c: mov 0x0,r11
ram:0001da6e  LAB_ram_0001da6e: mov r11,r10
ram:0001da70  ld.w 0xc[sp],lp
ram:0001da74  ld.w 0x4[sp],r29
ram:0001da78  ld.w 0x8[sp],r28
ram:0001da7c  addi 0x10,sp,sp
ram:0001da80  jmp [lp]
*/
