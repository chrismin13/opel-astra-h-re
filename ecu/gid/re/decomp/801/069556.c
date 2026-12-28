// FUN_ram_00069556 @ ram:00069556  (430 bytes)

void FUN_ram_00069556(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e2 & 0x80) != 0) || (DAT_ram_01029dc8 != '\0')) {
    DAT_ram_01029dc8 = '\0';
    if (DAT_ram_01029dbc == '\0') {
      if (DAT_ram_01029db0 + 0x20000U < (uint)(DAT_ram_01029db8 + DAT_ram_01029dac)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_01029dbc = '\x01';
        iVar1 = (DAT_ram_01029db8 + DAT_ram_01029dac) - DAT_ram_01029db0;
      }
      DAT_ram_fffff08a = (ushort)((uint)DAT_ram_01029db0 >> 0x10) & 0xfff;
      DAT_ram_fffff088 = (undefined2)DAT_ram_01029db0;
      DAT_ram_fffff08e = (ushort)((uint)DAT_ram_01029db4 >> 0x10) & 0xfff;
      DAT_ram_fffff08c = (undefined2)DAT_ram_01029db4;
      DAT_ram_fffff0c2 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_01029db0 = DAT_ram_01029db0 + iVar1;
      DAT_ram_01029db4 = DAT_ram_01029db4 + iVar1;
      DAT_ram_fffff0d2 = 0x4004;
      DAT_ram_fffff0e2 = 3;
    }
    else {
      FUN_ram_0006935e(DAT_ram_01029dc4);
      FUN_ram_0003a3a2(DAT_ram_01029dc0,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00069556  add -0x4,sp
ram:00069558  st.w lp,0x0[sp]
ram:0006955c  ld.bu -0xf1e[r0],r16
ram:00069560  andi 0x80,r16,r17
ram:00069564  cmp r0,r17
ram:00069566  bne 0x0006957e
ram:00069568  mov 0x1029d8c,r14
ram:0006956e  addi 0x20,r14,r15
ram:00069572  ld.bu 0x1c[r15],r13
ram:00069576  cmp r0,r13
ram:00069578  bne 0x0006957e
ram:0006957a  jr 0x000696fc
ram:0006957e  LAB_ram_0006957e: mov 0x1029d8c,r11
ram:00069584  addi 0x20,r11,r12
ram:00069588  st.b r0,0x1c[r12]
ram:0006958c  mov 0x1029d8c,r17
ram:00069592  addi 0x20,r17,r10
ram:00069596  ld.bu 0x10[r10],r16
ram:0006959a  cmp r0,r16
ram:0006959c  be 0x000695ca
ram:0006959e  mov 0x1029d8c,r14
ram:000695a4  addi 0x20,r14,r15
ram:000695a8  ld.w 0x18[r15],r6
ram:000695ac  jarl 0x0006935e,lp
ram:000695b0  mov 0x1029d8c,r12
ram:000695b6  addi 0x20,r12,r13
ram:000695ba  ld.w 0x14[r13],r6
ram:000695be  mov 0x0,r7
ram:000695c0  mov 0x0,r8
ram:000695c2  jarl 0x0003a3a2,lp
ram:000695c6  jr 0x000696fc
ram:000695ca  LAB_ram_000695ca: mov 0x1029d8c,r17
ram:000695d0  addi 0x20,r17,r10
ram:000695d4  ld.w 0x4[r10],r11
ram:000695d8  movhi 0x2,r0,r16
ram:000695dc  add r16,r11
ram:000695de  mov 0x1029d8c,r14
ram:000695e4  addi 0x20,r14,r15
ram:000695e8  mov 0x1029d8c,r10
ram:000695ee  addi 0x20,r10,r12
ram:000695f2  ld.w 0xc[r12],r13
ram:000695f6  ld.w 0x0[r15],r17
ram:000695fa  add r17,r13
ram:000695fc  cmp r13,r11
ram:000695fe  bc 0x00069642
ram:00069600  mov 0x1029d8c,r15
ram:00069606  addi 0x20,r15,r16
ram:0006960a  mov 0x1,r14
ram:0006960c  st.b r14,0x10[r16]
ram:00069610  mov 0x1029d8c,r12
ram:00069616  addi 0x20,r12,r13
ram:0006961a  mov 0x1029d8c,r17
ram:00069620  addi 0x20,r17,r10
ram:00069624  ld.w 0xc[r10],r11
ram:00069628  ld.w 0x0[r13],r16
ram:0006962c  add r16,r11
ram:0006962e  mov 0x1029d8c,r14
ram:00069634  addi 0x20,r14,r15
ram:00069638  ld.w 0x4[r15],r13
ram:0006963c  mov r11,r9
ram:0006963e  sub r13,r9
ram:00069640  br 0x00069646
ram:00069642  LAB_ram_00069642: movhi 0x2,r0,r9
ram:00069646  LAB_ram_00069646: mov 0x1029d8c,r11
ram:0006964c  addi 0x20,r11,r12
ram:00069650  ld.w 0x4[r12],r17
ram:00069654  mov r17,r10
ram:00069656  shr 0x10,r10
ram:00069658  andi 0xfff,r10,r16
ram:0006965c  mov r16,r15
ram:0006965e  zxh r15
ram:00069660  st.h r15,-0xf76[r0]
ram:00069664  mov 0x1029d8c,r12
ram:0006966a  addi 0x20,r12,r13
ram:0006966e  ld.w 0x4[r13],r14
ram:00069672  andi 0xffff,r14,r14
ram:00069676  mov r14,r11
ram:00069678  zxh r11
ram:0006967a  st.h r11,-0xf78[r0]
ram:0006967e  mov 0x1029d8c,r17
ram:00069684  addi 0x20,r17,r10
ram:00069688  ld.w 0x8[r10],r15
ram:0006968c  mov r15,r16
ram:0006968e  shr 0x10,r16
ram:00069690  andi 0xfff,r16,r14
ram:00069694  mov r14,r13
ram:00069696  zxh r13
ram:00069698  st.h r13,-0xf72[r0]
ram:0006969c  mov 0x1029d8c,r10
ram:000696a2  addi 0x20,r10,r11
ram:000696a6  ld.w 0x8[r11],r12
ram:000696aa  andi 0xffff,r12,r12
ram:000696ae  mov r12,r17
ram:000696b0  zxh r17
ram:000696b2  st.h r17,-0xf74[r0]
ram:000696b6  addi -0x1,r9,r16
ram:000696ba  mov r16,r15
ram:000696bc  shr 0x1,r15
ram:000696be  mov r15,r14
ram:000696c0  zxh r14
ram:000696c2  st.h r14,-0xf3e[r0]
ram:000696c6  mov 0x1029d8c,r12
ram:000696cc  addi 0x20,r12,r13
ram:000696d0  ld.w 0x4[r13],r11
ram:000696d4  add r9,r11
ram:000696d6  st.w r11,0x4[r13]
ram:000696da  mov 0x1029d8c,r17
ram:000696e0  addi 0x20,r17,r10
ram:000696e4  ld.w 0x8[r10],r16
ram:000696e8  add r9,r16
ram:000696ea  st.w r16,0x8[r10]
ram:000696ee  movea 0x4004,r0,r15
ram:000696f2  st.h r15,-0xf2e[r0]
ram:000696f6  mov 0x3,r14
ram:000696f8  st.b r14,-0xf1e[r0]
ram:000696fc  LAB_ram_000696fc: ld.w 0x0[sp],lp
ram:00069700  add 0x4,sp
ram:00069702  jmp [lp]
*/
