// uart_write @ ram:000a8474  (402 bytes)

/* (data, length) By DMA when possible */

uint uart_write(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uStack_d;
  
  param_2 = param_2 & 0xffff;
  uart_tx_irq_off();
  iVar1 = (uint)DAT_ram_01101098 - ((uint)DAT_ram_01101096 - (uint)DAT_ram_01101094 & 0xffff);
  uVar4 = param_2 * ((int)param_2 <= iVar1) + iVar1 * (uint)((int)param_2 > iVar1) & 0xffff;
  iVar1 = ring_write(&DAT_ram_01101094,param_1,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    if (DAT_ram_01082bc2 != '\0') {
      return uVar4;
    }
    uVar2 = uart_reg_get(6);
    if (((uVar2 & 2) == 0) && (iVar1 = ring_get(&DAT_ram_01101094,&uStack_d), iVar1 != 0)) {
      uart_reg_set(3,uStack_d);
    }
    uVar3 = ring_block(&DAT_ram_01101094,&DAT_ram_01082bc0);
    if (1 < DAT_ram_01082bc0) {
      DAT_ram_01082bc3 = 2;
      DAT_ram_010c28ac = DMA_Claim(2,uart_dma_done);
      if (DAT_ram_010c28ac == 0) {
        DAT_ram_01082bc3 = 3;
        DAT_ram_010c28ac = DMA_Claim(3,uart_dma_done);
      }
      if (DAT_ram_010c28ac != 0) {
        DAT_ram_01082bc2 = 1;
        DMA_Setup(0xfffffa04,uVar3,DAT_ram_01082bc0,DAT_ram_01082bc3,3,0,2);
        return uVar4;
      }
    }
  }
  uart_tx_irq_on();
  return uVar4;
}


/* ---- disassembly ----
ram:000a8474  addi -0x1c,sp,sp
ram:000a8478  st.w lp,0x18[sp]
ram:000a847c  st.w r28,0x14[sp]
ram:000a8480  st.w r29,0x10[sp]
ram:000a8484  mov r6,r28
ram:000a8486  mov r7,r29
ram:000a8488  zxh r29
ram:000a848a  jarl 0x000a8cda,lp
ram:000a848e  movhi 0x110,r0,r17
ram:000a8492  ld.hu 0x1096[r17],r17
ram:000a8496  movhi 0x110,r0,r16
ram:000a849a  ld.hu 0x1094[r16],r16
ram:000a849e  mov r17,r15
ram:000a84a0  sub r16,r15
ram:000a84a2  mov r15,r14
ram:000a84a4  zxh r14
ram:000a84a6  mov r14,r10
ram:000a84a8  mov r29,r13
ram:000a84aa  movhi 0x110,r0,r12
ram:000a84ae  ld.hu 0x1098[r12],r12
ram:000a84b2  mov r10,r11
ram:000a84b4  mov r12,r10
ram:000a84b6  sub r11,r10
ram:000a84b8  cmp r13,r10
ram:000a84ba  cmovge r13,r10,r17
ram:000a84be  mov r17,r16
ram:000a84c0  zxh r16
ram:000a84c2  mov r16,r29
ram:000a84c4  mov r28,r7
ram:000a84c6  mov r29,r15
ram:000a84c8  mov r15,r8
ram:000a84ca  mov 0x1101094,r6
ram:000a84d0  jarl 0x000377d2,lp
ram:000a84d4  mov r10,r11
ram:000a84d6  cmp r0,r11
ram:000a84d8  bne 0x000a84dc
ram:000a84da  mov 0x0,r29
ram:000a84dc  LAB_ram_000a84dc: mov r29,r14
ram:000a84de  cmp r0,r14
ram:000a84e0  bne 0x000a84e6
ram:000a84e2  jr 0x000a85e8
ram:000a84e6  LAB_ram_000a84e6: movhi 0x108,r0,r13
ram:000a84ea  ld.bu 0x2bc2[r13],r13
ram:000a84ee  cmp r0,r13
ram:000a84f0  bne 0x000a85e0
ram:000a84f2  mov 0x6,r6
ram:000a84f4  jarl 0x000a8d7a,lp
ram:000a84f8  andi 0x2,r10,r10
ram:000a84fc  cmp r0,r10
ram:000a84fe  bne 0x000a851e
ram:000a8500  mov 0x1101094,r6
ram:000a8506  movea 0xf,sp,r7
ram:000a850a  jarl 0x00037586,lp
ram:000a850e  cmp r0,r10
ram:000a8510  be 0x000a851e
ram:000a8512  ld.bu 0xf[sp],r12
ram:000a8516  mov r12,r7
ram:000a8518  mov 0x3,r6
ram:000a851a  jarl 0x000a8d08,lp
ram:000a851e  LAB_ram_000a851e: mov 0x1101094,r6
ram:000a8524  mov 0x1082bc0,r7
ram:000a852a  jarl 0x00037a46,lp
ram:000a852e  mov r10,r28
ram:000a8530  movhi 0x108,r0,r11
ram:000a8534  ld.hu 0x2bc0[r11],r11
ram:000a8538  cmp 0x1,r11
ram:000a853a  bnh 0x000a85e8
ram:000a853c  mov 0x2,r10
ram:000a853e  movhi 0x108,r0,r1
ram:000a8542  st.b r10,0x2bc3[r1]
ram:000a8546  movhi 0x108,r0,r17
ram:000a854a  ld.bu 0x2bc3[r17],r17
ram:000a854e  mov r17,r6
ram:000a8550  mov 0xa8696,r7
ram:000a8556  jarl 0x00067cd0,lp
ram:000a855a  movhi 0x10c,r0,r1
ram:000a855e  st.w r10,0x28ac[r1]
ram:000a8562  movhi 0x10c,r0,r16
ram:000a8566  ld.w 0x28ac[r16],r16
ram:000a856a  cmp r0,r16
ram:000a856c  bne 0x000a8594
ram:000a856e  mov 0x3,r15
ram:000a8570  movhi 0x108,r0,r1
ram:000a8574  st.b r15,0x2bc3[r1]
ram:000a8578  movhi 0x108,r0,r14
ram:000a857c  ld.bu 0x2bc3[r14],r14
ram:000a8580  mov r14,r6
ram:000a8582  mov 0xa8696,r7
ram:000a8588  jarl 0x00067cd0,lp
ram:000a858c  movhi 0x10c,r0,r1
ram:000a8590  st.w r10,0x28ac[r1]
ram:000a8594  LAB_ram_000a8594: movhi 0x10c,r0,r13
ram:000a8598  ld.w 0x28ac[r13],r13
ram:000a859c  cmp r0,r13
ram:000a859e  be 0x000a85e8
ram:000a85a0  mov 0x1,r12
ram:000a85a2  movhi 0x108,r0,r1
ram:000a85a6  st.b r12,0x2bc2[r1]
ram:000a85aa  mov r28,r7
ram:000a85ac  movhi 0x108,r0,r11
ram:000a85b0  ld.hu 0x2bc0[r11],r11
ram:000a85b4  mov r11,r8
ram:000a85b6  movhi 0x108,r0,r10
ram:000a85ba  ld.bu 0x2bc3[r10],r10
ram:000a85be  mov r10,r9
ram:000a85c0  mov 0x3,r17
ram:000a85c2  st.w r17,0x0[sp]
ram:000a85c6  st.w r0,0x4[sp]
ram:000a85ca  mov 0x2,r16
ram:000a85cc  st.w r16,0x8[sp]
ram:000a85d0  movea -0x5fc,r0,r6
ram:000a85d4  jarl 0x000686e2,lp
ram:000a85d8  mov r29,r15
ram:000a85da  mov r15,r11
ram:000a85dc  zxh r11
ram:000a85de  br 0x000a85f2
ram:000a85e0  LAB_ram_000a85e0: mov r29,r14
ram:000a85e2  mov r14,r11
ram:000a85e4  zxh r11
ram:000a85e6  br 0x000a85f2
ram:000a85e8  LAB_ram_000a85e8: jarl 0x000a8c8c,lp
ram:000a85ec  mov r29,r13
ram:000a85ee  mov r13,r11
ram:000a85f0  zxh r11
ram:000a85f2  LAB_ram_000a85f2: mov r11,r10
ram:000a85f4  ld.w 0x18[sp],lp
ram:000a85f8  ld.w 0x10[sp],r29
ram:000a85fc  ld.w 0x14[sp],r28
ram:000a8600  addi 0x1c,sp,sp
ram:000a8604  jmp [lp]
*/
