// FUN_ram_0000c772 @ ram:0000c772  (372 bytes)

void FUN_ram_0000c772(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (&DAT_ram_000c1951)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000c1950)[param_1]) break;
    (&DAT_ram_010030a9)[iVar2] = 0;
    (&DAT_ram_010030a6)[iVar2] = 0;
  }
  (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xfe;
  (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xfd;
  cVar1 = (&DAT_ram_000c192d)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000c192c)[param_1]) break;
    if ((&DAT_ram_010030c8)[iVar2] != '\0') {
      (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 4;
      (&DAT_ram_010030c8)[iVar2] = 0;
      *(undefined2 *)(&DAT_ram_010030ac + iVar2 * 2) = 0;
      FUN_ram_00011afa(param_1,cVar1);
      FUN_ram_00011912(param_1,cVar1);
      FUN_ram_000116b2(param_1,cVar1);
      FUN_ram_000241f6(param_1,iVar2 - (uint)(byte)(&DAT_ram_000c192c)[param_1] & 0xff);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000c772  add -0xc,sp
ram:0000c774  st.w lp,0x8[sp]
ram:0000c778  st.w r28,0x4[sp]
ram:0000c77c  st.w r29,0x0[sp]
ram:0000c780  mov r6,r28
ram:0000c782  addi 0x1,r28,r17
ram:0000c786  mov 0xc1950,r15
ram:0000c78c  mov r17,r16
ram:0000c78e  add r15,r16
ram:0000c790  ld.b 0x0[r16],r14
ram:0000c794  mov r14,r13
ram:0000c796  addi -0x1,r13,r12
ram:0000c79a  mov r12,r11
ram:0000c79c  sxb r11
ram:0000c79e  mov r11,r29
ram:0000c7a0  br 0x0000c7c6
ram:0000c7a2  LAB_ram_0000c7a2: mov 0x10030a9,r17
ram:0000c7a8  mov r29,r16
ram:0000c7aa  add r17,r16
ram:0000c7ac  mov r16,r10
ram:0000c7ae  st.b r0,0x0[r10]
ram:0000c7b2  mov 0x10030a6,r14
ram:0000c7b8  mov r29,r13
ram:0000c7ba  add r14,r13
ram:0000c7bc  mov r13,r15
ram:0000c7be  st.b r0,0x0[r15]
ram:0000c7c2  add -0x1,r29
ram:0000c7c4  sxb r29
ram:0000c7c6  LAB_ram_0000c7c6: mov r29,r12
ram:0000c7c8  mov 0xc1950,r10
ram:0000c7ce  mov r28,r11
ram:0000c7d0  add r10,r11
ram:0000c7d2  ld.b 0x0[r11],r17
ram:0000c7d6  mov r17,r16
ram:0000c7d8  cmp r16,r12
ram:0000c7da  bge 0x0000c7a2
ram:0000c7dc  mov r28,r14
ram:0000c7de  shl 0x2,r14
ram:0000c7e0  mov r14,r15
ram:0000c7e2  mov 0x100307c,r12
ram:0000c7e8  mov r15,r13
ram:0000c7ea  add r12,r13
ram:0000c7ec  clr1 0x0,0x2[r13]
ram:0000c7f0  mov r28,r10
ram:0000c7f2  shl 0x2,r10
ram:0000c7f4  mov r10,r11
ram:0000c7f6  mov 0x100307c,r16
ram:0000c7fc  mov r11,r17
ram:0000c7fe  add r16,r17
ram:0000c800  clr1 0x1,0x2[r17]
ram:0000c804  addi 0x1,r28,r15
ram:0000c808  mov 0xc192c,r13
ram:0000c80e  mov r15,r14
ram:0000c810  add r13,r14
ram:0000c812  ld.b 0x0[r14],r12
ram:0000c816  mov r12,r11
ram:0000c818  addi -0x1,r11,r10
ram:0000c81c  mov r10,r17
ram:0000c81e  sxb r17
ram:0000c820  mov r17,r29
ram:0000c822  br 0x0000c8c0
ram:0000c824  LAB_ram_0000c824: mov 0x10030c8,r15
ram:0000c82a  mov r29,r14
ram:0000c82c  add r15,r14
ram:0000c82e  mov r14,r16
ram:0000c830  ld.bu 0x0[r16],r13
ram:0000c834  cmp r0,r13
ram:0000c836  be 0x0000c8bc
ram:0000c838  mov r28,r11
ram:0000c83a  shl 0x2,r11
ram:0000c83c  mov r11,r12
ram:0000c83e  mov 0x100307c,r17
ram:0000c844  mov r12,r10
ram:0000c846  add r17,r10
ram:0000c848  set1 0x2,0x2[r10]
ram:0000c84c  mov 0x10030c8,r15
ram:0000c852  mov r29,r14
ram:0000c854  add r15,r14
ram:0000c856  mov r14,r16
ram:0000c858  st.b r0,0x0[r16]
ram:0000c85c  mov r29,r12
ram:0000c85e  shl 0x1,r12
ram:0000c860  mov r12,r13
ram:0000c862  mov 0x10030ac,r10
ram:0000c868  mov r13,r11
ram:0000c86a  add r10,r11
ram:0000c86c  st.h r0,0x0[r11]
ram:0000c870  mov r28,r6
ram:0000c872  mov r29,r17
ram:0000c874  zxb r17
ram:0000c876  mov r17,r16
ram:0000c878  mov r16,r7
ram:0000c87a  jarl 0x00011afa,lp
ram:0000c87e  mov r28,r6
ram:0000c880  mov r29,r15
ram:0000c882  zxb r15
ram:0000c884  mov r15,r14
ram:0000c886  mov r14,r7
ram:0000c888  jarl 0x00011912,lp
ram:0000c88c  mov r28,r6
ram:0000c88e  mov r29,r13
ram:0000c890  zxb r13
ram:0000c892  mov r13,r12
ram:0000c894  mov r12,r7
ram:0000c896  jarl 0x000116b2,lp
ram:0000c89a  mov r28,r6
ram:0000c89c  mov r29,r11
ram:0000c89e  mov 0xc192c,r17
ram:0000c8a4  mov r28,r10
ram:0000c8a6  add r17,r10
ram:0000c8a8  ld.bu 0x0[r10],r16
ram:0000c8ac  mov r11,r15
ram:0000c8ae  sub r16,r15
ram:0000c8b0  mov r15,r14
ram:0000c8b2  zxb r14
ram:0000c8b4  mov r14,r13
ram:0000c8b6  mov r13,r7
ram:0000c8b8  jarl 0x000241f6,lp
ram:0000c8bc  LAB_ram_0000c8bc: add -0x1,r29
ram:0000c8be  sxb r29
ram:0000c8c0  LAB_ram_0000c8c0: mov r29,r12
ram:0000c8c2  mov 0xc192c,r10
ram:0000c8c8  mov r28,r11
ram:0000c8ca  add r10,r11
ram:0000c8cc  ld.b 0x0[r11],r17
ram:0000c8d0  mov r17,r16
ram:0000c8d2  cmp r16,r12
ram:0000c8d4  bge 0x0000c824
ram:0000c8d6  ld.w 0x8[sp],lp
ram:0000c8da  ld.w 0x0[sp],r29
ram:0000c8de  ld.w 0x4[sp],r28
ram:0000c8e2  add 0xc,sp
ram:0000c8e4  jmp [lp]
*/
