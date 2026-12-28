// uart_write @ ram:000a75c2  (402 bytes)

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
  iVar1 = (uint)DAT_ram_01100770 - ((uint)DAT_ram_0110076e - (uint)DAT_ram_0110076c & 0xffff);
  uVar4 = param_2 * ((int)param_2 <= iVar1) + iVar1 * (uint)((int)param_2 > iVar1) & 0xffff;
  iVar1 = ring_write(&DAT_ram_0110076c,param_1,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    if (DAT_ram_01082bc2 != '\0') {
      return uVar4;
    }
    uVar2 = uart_reg_get(6);
    if (((uVar2 & 2) == 0) && (iVar1 = ring_get(&DAT_ram_0110076c,&uStack_d), iVar1 != 0)) {
      uart_reg_set(3,uStack_d);
    }
    uVar3 = ring_block(&DAT_ram_0110076c,&DAT_ram_01082bc0);
    if (1 < DAT_ram_01082bc0) {
      DAT_ram_01082bc3 = 2;
      DAT_ram_010c1f84 = DMA_Claim(2,uart_dma_done);
      if (DAT_ram_010c1f84 == 0) {
        DAT_ram_01082bc3 = 3;
        DAT_ram_010c1f84 = DMA_Claim(3,uart_dma_done);
      }
      if (DAT_ram_010c1f84 != 0) {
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
ram:000a75c2  addi -0x1c,sp,sp
ram:000a75c6  st.w lp,0x18[sp]
ram:000a75ca  st.w r28,0x14[sp]
ram:000a75ce  st.w r29,0x10[sp]
ram:000a75d2  mov r6,r28
ram:000a75d4  mov r7,r29
ram:000a75d6  zxh r29
ram:000a75d8  jarl 0x000a7e28,lp
ram:000a75dc  movhi 0x110,r0,r17
ram:000a75e0  ld.hu 0x76e[r17],r17
ram:000a75e4  movhi 0x110,r0,r16
ram:000a75e8  ld.hu 0x76c[r16],r16
ram:000a75ec  mov r17,r15
ram:000a75ee  sub r16,r15
ram:000a75f0  mov r15,r14
ram:000a75f2  zxh r14
ram:000a75f4  mov r14,r10
ram:000a75f6  mov r29,r13
ram:000a75f8  movhi 0x110,r0,r12
ram:000a75fc  ld.hu 0x770[r12],r12
ram:000a7600  mov r10,r11
ram:000a7602  mov r12,r10
ram:000a7604  sub r11,r10
ram:000a7606  cmp r13,r10
ram:000a7608  cmovge r13,r10,r17
ram:000a760c  mov r17,r16
ram:000a760e  zxh r16
ram:000a7610  mov r16,r29
ram:000a7612  mov r28,r7
ram:000a7614  mov r29,r15
ram:000a7616  mov r15,r8
ram:000a7618  mov 0x110076c,r6
ram:000a761e  jarl 0x000377c0,lp
ram:000a7622  mov r10,r11
ram:000a7624  cmp r0,r11
ram:000a7626  bne 0x000a762a
ram:000a7628  mov 0x0,r29
ram:000a762a  LAB_ram_000a762a: mov r29,r14
ram:000a762c  cmp r0,r14
ram:000a762e  bne 0x000a7634
ram:000a7630  jr 0x000a7736
ram:000a7634  LAB_ram_000a7634: movhi 0x108,r0,r13
ram:000a7638  ld.bu 0x2bc2[r13],r13
ram:000a763c  cmp r0,r13
ram:000a763e  bne 0x000a772e
ram:000a7640  mov 0x6,r6
ram:000a7642  jarl 0x000a7ec8,lp
ram:000a7646  andi 0x2,r10,r10
ram:000a764a  cmp r0,r10
ram:000a764c  bne 0x000a766c
ram:000a764e  mov 0x110076c,r6
ram:000a7654  movea 0xf,sp,r7
ram:000a7658  jarl 0x00037574,lp
ram:000a765c  cmp r0,r10
ram:000a765e  be 0x000a766c
ram:000a7660  ld.bu 0xf[sp],r12
ram:000a7664  mov r12,r7
ram:000a7666  mov 0x3,r6
ram:000a7668  jarl 0x000a7e56,lp
ram:000a766c  LAB_ram_000a766c: mov 0x110076c,r6
ram:000a7672  mov 0x1082bc0,r7
ram:000a7678  jarl 0x00037a34,lp
ram:000a767c  mov r10,r28
ram:000a767e  movhi 0x108,r0,r11
ram:000a7682  ld.hu 0x2bc0[r11],r11
ram:000a7686  cmp 0x1,r11
ram:000a7688  bnh 0x000a7736
ram:000a768a  mov 0x2,r10
ram:000a768c  movhi 0x108,r0,r1
ram:000a7690  st.b r10,0x2bc3[r1]
ram:000a7694  movhi 0x108,r0,r17
ram:000a7698  ld.bu 0x2bc3[r17],r17
ram:000a769c  mov r17,r6
ram:000a769e  mov 0xa77e4,r7
ram:000a76a4  jarl 0x00067bae,lp
ram:000a76a8  movhi 0x10c,r0,r1
ram:000a76ac  st.w r10,0x1f84[r1]
ram:000a76b0  movhi 0x10c,r0,r16
ram:000a76b4  ld.w 0x1f84[r16],r16
ram:000a76b8  cmp r0,r16
ram:000a76ba  bne 0x000a76e2
ram:000a76bc  mov 0x3,r15
ram:000a76be  movhi 0x108,r0,r1
ram:000a76c2  st.b r15,0x2bc3[r1]
ram:000a76c6  movhi 0x108,r0,r14
ram:000a76ca  ld.bu 0x2bc3[r14],r14
ram:000a76ce  mov r14,r6
ram:000a76d0  mov 0xa77e4,r7
ram:000a76d6  jarl 0x00067bae,lp
ram:000a76da  movhi 0x10c,r0,r1
ram:000a76de  st.w r10,0x1f84[r1]
ram:000a76e2  LAB_ram_000a76e2: movhi 0x10c,r0,r13
ram:000a76e6  ld.w 0x1f84[r13],r13
ram:000a76ea  cmp r0,r13
ram:000a76ec  be 0x000a7736
ram:000a76ee  mov 0x1,r12
ram:000a76f0  movhi 0x108,r0,r1
ram:000a76f4  st.b r12,0x2bc2[r1]
ram:000a76f8  mov r28,r7
ram:000a76fa  movhi 0x108,r0,r11
ram:000a76fe  ld.hu 0x2bc0[r11],r11
ram:000a7702  mov r11,r8
ram:000a7704  movhi 0x108,r0,r10
ram:000a7708  ld.bu 0x2bc3[r10],r10
ram:000a770c  mov r10,r9
ram:000a770e  mov 0x3,r17
ram:000a7710  st.w r17,0x0[sp]
ram:000a7714  st.w r0,0x4[sp]
ram:000a7718  mov 0x2,r16
ram:000a771a  st.w r16,0x8[sp]
ram:000a771e  movea -0x5fc,r0,r6
ram:000a7722  jarl 0x000685c0,lp
ram:000a7726  mov r29,r15
ram:000a7728  mov r15,r11
ram:000a772a  zxh r11
ram:000a772c  br 0x000a7740
ram:000a772e  LAB_ram_000a772e: mov r29,r14
ram:000a7730  mov r14,r11
ram:000a7732  zxh r11
ram:000a7734  br 0x000a7740
ram:000a7736  LAB_ram_000a7736: jarl 0x000a7dda,lp
ram:000a773a  mov r29,r13
ram:000a773c  mov r13,r11
ram:000a773e  zxh r11
ram:000a7740  LAB_ram_000a7740: mov r11,r10
ram:000a7742  ld.w 0x18[sp],lp
ram:000a7746  ld.w 0x10[sp],r29
ram:000a774a  ld.w 0x14[sp],r28
ram:000a774e  addi 0x1c,sp,sp
ram:000a7752  jmp [lp]
*/
