// can_rx_loop @ ram:0000c08c  (224 bytes)

/* (channel) Handles all filled buffers */

void can_rx_loop(uint param_1)

{
  int iVar1;
  short sVar2;
  
  *(undefined1 *)((param_1 & 0xff) * 2 + DAT_ram_000bb0a8 + 2) = 2;
  __enable_irq();
  while( true ) {
    sVar2 = (short)param_1;
    iVar1 = can_find_rx_buffer(param_1,(&DAT_ram_000bb9e3)[sVar2 * 0x98],
                               (&DAT_ram_000bb9fc)[sVar2 * 0x98]);
    if (iVar1 == 0) break;
    if (iVar1 < (int)(uint)(byte)(&DAT_ram_000bb9fb)[sVar2 * 0x98]) {
      can_rx_search(param_1,iVar1);
    }
  }
  if ((*(byte *)((param_1 & 0xff) * 2 + DAT_ram_000bb0a8 + 2) & 2) != 0) {
    *(&PTR_DAT_ram_fffff14e_ram_000bb0b0)[param_1 * 3] =
         *(&PTR_DAT_ram_fffff14e_ram_000bb0b0)[param_1 * 3] | 0x80;
  }
  __disable_irq();
  return;
}


/* ---- disassembly ----
ram:0000c08c  add -0x8,sp
ram:0000c08e  st.w lp,0x4[sp]
ram:0000c092  st.w r29,0x0[sp]
ram:0000c096  mov r6,r29
ram:0000c098  movhi 0xc,r0,r17
ram:0000c09c  ld.w -0x4f58[r17],r17
ram:0000c0a0  mov r29,r16
ram:0000c0a2  zxb r16
ram:0000c0a4  mov r16,r14
ram:0000c0a6  shl 0x1,r14
ram:0000c0a8  mov r14,r15
ram:0000c0aa  movea 0x2,r17,r12
ram:0000c0ae  mov r15,r13
ram:0000c0b0  add r12,r13
ram:0000c0b2  mov 0x2,r11
ram:0000c0b4  st.b r11,0x0[r13]
ram:0000c0b8  ei
ram:0000c0bc  br 0x0000c0e0
ram:0000c0be  LAB_ram_0000c0be: mov r29,r10
ram:0000c0c0  sxh r10
ram:0000c0c2  mulhi 0x98,r10,r17
ram:0000c0c6  mov 0xbb9e0,r15
ram:0000c0cc  mov r17,r16
ram:0000c0ce  add r15,r16
ram:0000c0d0  ld.bu 0x1b[r16],r14
ram:0000c0d4  cmp r14,r11
ram:0000c0d6  bge 0x0000c0e0
ram:0000c0d8  mov r29,r6
ram:0000c0da  mov r11,r7
ram:0000c0dc  jarl 0x0000bd9c,lp
ram:0000c0e0  LAB_ram_0000c0e0: mov r29,r6
ram:0000c0e2  mov r29,r13
ram:0000c0e4  sxh r13
ram:0000c0e6  mulhi 0x98,r13,r12
ram:0000c0ea  mov 0xbb9e0,r10
ram:0000c0f0  mov r12,r11
ram:0000c0f2  add r10,r11
ram:0000c0f4  ld.bu 0x3[r11],r17
ram:0000c0f8  mov r17,r7
ram:0000c0fa  mov r29,r16
ram:0000c0fc  sxh r16
ram:0000c0fe  mulhi 0x98,r16,r15
ram:0000c102  mov 0xbb9e0,r13
ram:0000c108  mov r15,r14
ram:0000c10a  add r13,r14
ram:0000c10c  ld.bu 0x1c[r14],r12
ram:0000c110  mov r12,r8
ram:0000c112  jarl 0x0000bf84,lp
ram:0000c116  mov r10,r11
ram:0000c118  cmp r0,r11
ram:0000c11a  bne 0x0000c0be
ram:0000c11c  movhi 0xc,r0,r11
ram:0000c120  ld.w -0x4f58[r11],r11
ram:0000c124  mov r29,r10
ram:0000c126  zxb r10
ram:0000c128  mov r10,r16
ram:0000c12a  shl 0x1,r16
ram:0000c12c  mov r16,r17
ram:0000c12e  movea 0x2,r11,r14
ram:0000c132  mov r17,r15
ram:0000c134  add r14,r15
ram:0000c136  ld.bu 0x0[r15],r12
ram:0000c13a  andi 0x2,r12,r13
ram:0000c13e  cmp r0,r13
ram:0000c140  be 0x0000c15c
ram:0000c142  mov r29,r10
ram:0000c144  mul 0xc,r10,r0
ram:0000c148  mov r10,r11
ram:0000c14a  mov 0xbb0b0,r16
ram:0000c150  mov r11,r17
ram:0000c152  add r16,r17
ram:0000c154  ld.w 0x0[r17],r15
ram:0000c158  set1 0x7,0x0[r15]
ram:0000c15c  LAB_ram_0000c15c: di
ram:0000c160  ld.w 0x4[sp],lp
ram:0000c164  ld.w 0x0[sp],r29
ram:0000c168  add 0x8,sp
ram:0000c16a  jmp [lp]
*/
