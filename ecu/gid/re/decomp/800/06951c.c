// FUN_ram_0006951c @ ram:0006951c  (430 bytes)

void FUN_ram_0006951c(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e2 & 0x80) != 0) || (DAT_ram_01029c98 != '\0')) {
    DAT_ram_01029c98 = '\0';
    if (DAT_ram_01029c8c == '\0') {
      if (DAT_ram_01029c80 + 0x20000U < (uint)(DAT_ram_01029c88 + DAT_ram_01029c7c)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_01029c8c = '\x01';
        iVar1 = (DAT_ram_01029c88 + DAT_ram_01029c7c) - DAT_ram_01029c80;
      }
      DAT_ram_fffff08a = (ushort)((uint)DAT_ram_01029c80 >> 0x10) & 0xfff;
      DAT_ram_fffff088 = (undefined2)DAT_ram_01029c80;
      DAT_ram_fffff08e = (ushort)((uint)DAT_ram_01029c84 >> 0x10) & 0xfff;
      DAT_ram_fffff08c = (undefined2)DAT_ram_01029c84;
      DAT_ram_fffff0c2 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_01029c80 = DAT_ram_01029c80 + iVar1;
      DAT_ram_01029c84 = DAT_ram_01029c84 + iVar1;
      DAT_ram_fffff0d2 = 0x4004;
      DAT_ram_fffff0e2 = 3;
    }
    else {
      FUN_ram_00069324(DAT_ram_01029c94);
      FUN_ram_0003a638(DAT_ram_01029c90,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006951c  add -0x4,sp
ram:0006951e  st.w lp,0x0[sp]
ram:00069522  ld.bu -0xf1e[r0],r16
ram:00069526  andi 0x80,r16,r17
ram:0006952a  cmp r0,r17
ram:0006952c  bne 0x00069544
ram:0006952e  mov 0x1029c5c,r14
ram:00069534  addi 0x20,r14,r15
ram:00069538  ld.bu 0x1c[r15],r13
ram:0006953c  cmp r0,r13
ram:0006953e  bne 0x00069544
ram:00069540  jr 0x000696c2
ram:00069544  LAB_ram_00069544: mov 0x1029c5c,r11
ram:0006954a  addi 0x20,r11,r12
ram:0006954e  st.b r0,0x1c[r12]
ram:00069552  mov 0x1029c5c,r17
ram:00069558  addi 0x20,r17,r10
ram:0006955c  ld.bu 0x10[r10],r16
ram:00069560  cmp r0,r16
ram:00069562  be 0x00069590
ram:00069564  mov 0x1029c5c,r14
ram:0006956a  addi 0x20,r14,r15
ram:0006956e  ld.w 0x18[r15],r6
ram:00069572  jarl 0x00069324,lp
ram:00069576  mov 0x1029c5c,r12
ram:0006957c  addi 0x20,r12,r13
ram:00069580  ld.w 0x14[r13],r6
ram:00069584  mov 0x0,r7
ram:00069586  mov 0x0,r8
ram:00069588  jarl 0x0003a638,lp
ram:0006958c  jr 0x000696c2
ram:00069590  LAB_ram_00069590: mov 0x1029c5c,r17
ram:00069596  addi 0x20,r17,r10
ram:0006959a  ld.w 0x4[r10],r11
ram:0006959e  movhi 0x2,r0,r16
ram:000695a2  add r16,r11
ram:000695a4  mov 0x1029c5c,r14
ram:000695aa  addi 0x20,r14,r15
ram:000695ae  mov 0x1029c5c,r10
ram:000695b4  addi 0x20,r10,r12
ram:000695b8  ld.w 0xc[r12],r13
ram:000695bc  ld.w 0x0[r15],r17
ram:000695c0  add r17,r13
ram:000695c2  cmp r13,r11
ram:000695c4  bc 0x00069608
ram:000695c6  mov 0x1029c5c,r15
ram:000695cc  addi 0x20,r15,r16
ram:000695d0  mov 0x1,r14
ram:000695d2  st.b r14,0x10[r16]
ram:000695d6  mov 0x1029c5c,r12
ram:000695dc  addi 0x20,r12,r13
ram:000695e0  mov 0x1029c5c,r17
ram:000695e6  addi 0x20,r17,r10
ram:000695ea  ld.w 0xc[r10],r11
ram:000695ee  ld.w 0x0[r13],r16
ram:000695f2  add r16,r11
ram:000695f4  mov 0x1029c5c,r14
ram:000695fa  addi 0x20,r14,r15
ram:000695fe  ld.w 0x4[r15],r13
ram:00069602  mov r11,r9
ram:00069604  sub r13,r9
ram:00069606  br 0x0006960c
ram:00069608  LAB_ram_00069608: movhi 0x2,r0,r9
ram:0006960c  LAB_ram_0006960c: mov 0x1029c5c,r11
ram:00069612  addi 0x20,r11,r12
ram:00069616  ld.w 0x4[r12],r17
ram:0006961a  mov r17,r10
ram:0006961c  shr 0x10,r10
ram:0006961e  andi 0xfff,r10,r16
ram:00069622  mov r16,r15
ram:00069624  zxh r15
ram:00069626  st.h r15,-0xf76[r0]
ram:0006962a  mov 0x1029c5c,r12
ram:00069630  addi 0x20,r12,r13
ram:00069634  ld.w 0x4[r13],r14
ram:00069638  andi 0xffff,r14,r14
ram:0006963c  mov r14,r11
ram:0006963e  zxh r11
ram:00069640  st.h r11,-0xf78[r0]
ram:00069644  mov 0x1029c5c,r17
ram:0006964a  addi 0x20,r17,r10
ram:0006964e  ld.w 0x8[r10],r15
ram:00069652  mov r15,r16
ram:00069654  shr 0x10,r16
ram:00069656  andi 0xfff,r16,r14
ram:0006965a  mov r14,r13
ram:0006965c  zxh r13
ram:0006965e  st.h r13,-0xf72[r0]
ram:00069662  mov 0x1029c5c,r10
ram:00069668  addi 0x20,r10,r11
ram:0006966c  ld.w 0x8[r11],r12
ram:00069670  andi 0xffff,r12,r12
ram:00069674  mov r12,r17
ram:00069676  zxh r17
ram:00069678  st.h r17,-0xf74[r0]
ram:0006967c  addi -0x1,r9,r16
ram:00069680  mov r16,r15
ram:00069682  shr 0x1,r15
ram:00069684  mov r15,r14
ram:00069686  zxh r14
ram:00069688  st.h r14,-0xf3e[r0]
ram:0006968c  mov 0x1029c5c,r12
ram:00069692  addi 0x20,r12,r13
ram:00069696  ld.w 0x4[r13],r11
ram:0006969a  add r9,r11
ram:0006969c  st.w r11,0x4[r13]
ram:000696a0  mov 0x1029c5c,r17
ram:000696a6  addi 0x20,r17,r10
ram:000696aa  ld.w 0x8[r10],r16
ram:000696ae  add r9,r16
ram:000696b0  st.w r16,0x8[r10]
ram:000696b4  movea 0x4004,r0,r15
ram:000696b8  st.h r15,-0xf2e[r0]
ram:000696bc  mov 0x3,r14
ram:000696be  st.b r14,-0xf1e[r0]
ram:000696c2  LAB_ram_000696c2: ld.w 0x0[sp],lp
ram:000696c6  add 0x4,sp
ram:000696c8  jmp [lp]
*/
