// DMA_Copy @ ram:00068460  (642 bytes)

/* memory copy with a message at the end */

undefined4
DMA_Copy(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 < 4) {
    if (param_4 == 0) {
      iVar1 = DMA_Claim(0,DMA0_NextBlock);
      if (iVar1 != 0) {
        DAT_ram_010aa408 = param_5;
        DAT_ram_010aa404 = 0;
        DAT_ram_010aa410 = 1;
        DAT_ram_010aa3f4 = param_2;
        DAT_ram_010aa3f8 = param_2;
        DAT_ram_010aa3fc = param_1;
        DAT_ram_010aa400 = param_3;
        DAT_ram_010aa40c = iVar1;
        DMA0_NextBlock();
        uVar2 = 1;
      }
    }
    else if (param_4 == 1) {
      iVar1 = DMA_Claim(1,DMA1_NextBlock);
      if (iVar1 != 0) {
        DAT_ram_010aa428 = param_5;
        DAT_ram_010aa424 = 0;
        DAT_ram_010aa430 = 1;
        DAT_ram_010aa414 = param_2;
        DAT_ram_010aa418 = param_2;
        DAT_ram_010aa41c = param_1;
        DAT_ram_010aa420 = param_3;
        DAT_ram_010aa42c = iVar1;
        DMA1_NextBlock();
        uVar2 = 1;
      }
    }
    else if (param_4 < 3) {
      iVar1 = DMA_Claim(2,DMA2_NextBlock);
      if (iVar1 != 0) {
        DAT_ram_010aa448 = param_5;
        DAT_ram_010aa444 = 0;
        DAT_ram_010aa450 = 1;
        DAT_ram_010aa434 = param_2;
        DAT_ram_010aa438 = param_2;
        DAT_ram_010aa43c = param_1;
        DAT_ram_010aa440 = param_3;
        DAT_ram_010aa44c = iVar1;
        DMA2_NextBlock();
        uVar2 = 1;
      }
    }
    else if ((param_4 == 3) && (iVar1 = DMA_Claim(3,DMA3_NextBlock), iVar1 != 0)) {
      DAT_ram_010aa468 = param_5;
      DAT_ram_010aa464 = 0;
      DAT_ram_010aa470 = 1;
      DAT_ram_010aa454 = param_2;
      DAT_ram_010aa458 = param_2;
      DAT_ram_010aa45c = param_1;
      DAT_ram_010aa460 = param_3;
      DAT_ram_010aa46c = iVar1;
      DMA3_NextBlock();
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00068460  addi -0x18,sp,sp
ram:00068464  st.w lp,0x14[sp]
ram:00068468  st.w r25,0x10[sp]
ram:0006846c  st.w r26,0xc[sp]
ram:00068470  st.w r27,0x8[sp]
ram:00068474  st.w r28,0x4[sp]
ram:00068478  st.w r29,0x0[sp]
ram:0006847c  mov r6,r27
ram:0006847e  mov r7,r29
ram:00068480  mov r8,r26
ram:00068482  zxb r9
ram:00068484  ld.w 0x18[sp],r25
ram:00068488  mov 0x0,r28
ram:0006848a  mov r9,r17
ram:0006848c  cmp 0x4,r17
ram:0006848e  bc 0x00068494
ram:00068490  jr 0x000686bc
ram:00068494  LAB_ram_00068494: mov r9,r10
ram:00068496  cmp 0x1,r10
ram:00068498  bc 0x000684ae
ram:0006849a  be 0x00068510
ram:0006849c  cmp 0x3,r10
ram:0006849e  bnc 0x000684a4
ram:000684a0  jr 0x000685a2
ram:000684a4  LAB_ram_000684a4: bne 0x000684aa
ram:000684a6  jr 0x00068632
ram:000684aa  LAB_ram_000684aa: jr 0x000686bc
ram:000684ae  LAB_ram_000684ae: mov 0x67e12,r7
ram:000684b4  mov 0x0,r6
ram:000684b6  jarl 0x00067cd0,lp
ram:000684ba  mov r10,r11
ram:000684bc  cmp r0,r11
ram:000684be  bne 0x000684c4
ram:000684c0  jr 0x000686bc
ram:000684c4  LAB_ram_000684c4: movhi 0x10b,r0,r1
ram:000684c8  st.w r11,-0x5bf4[r1]
ram:000684cc  movhi 0x10b,r0,r1
ram:000684d0  st.w r27,-0x5c04[r1]
ram:000684d4  movhi 0x10b,r0,r1
ram:000684d8  st.w r29,-0x5c08[r1]
ram:000684dc  movhi 0x10b,r0,r1
ram:000684e0  st.w r29,-0x5c0c[r1]
ram:000684e4  movhi 0x10b,r0,r1
ram:000684e8  st.w r26,-0x5c00[r1]
ram:000684ec  movhi 0x10b,r0,r1
ram:000684f0  st.w r25,-0x5bf8[r1]
ram:000684f4  movhi 0x10b,r0,r1
ram:000684f8  st.b r0,-0x5bfc[r1]
ram:000684fc  mov 0x1,r16
ram:000684fe  movhi 0x10b,r0,r1
ram:00068502  st.b r16,-0x5bf0[r1]
ram:00068506  jarl 0x00067e12,lp
ram:0006850a  mov 0x1,r28
ram:0006850c  jr 0x000686bc
ram:00068510  LAB_ram_00068510: mov 0x67f56,r7
ram:00068516  mov 0x1,r6
ram:00068518  jarl 0x00067cd0,lp
ram:0006851c  mov r10,r11
ram:0006851e  cmp r0,r11
ram:00068520  bne 0x00068526
ram:00068522  jr 0x000686bc
ram:00068526  LAB_ram_00068526: mov 0x10aa3f4,r14
ram:0006852c  addi 0x20,r14,r15
ram:00068530  st.w r11,0x18[r15]
ram:00068534  mov 0x10aa3f4,r12
ram:0006853a  addi 0x20,r12,r13
ram:0006853e  st.w r27,0x8[r13]
ram:00068542  mov 0x10aa3f4,r10
ram:00068548  addi 0x20,r10,r11
ram:0006854c  st.w r29,0x4[r11]
ram:00068550  mov 0x10aa3f4,r16
ram:00068556  addi 0x20,r16,r17
ram:0006855a  st.w r29,0x0[r17]
ram:0006855e  mov 0x10aa3f4,r14
ram:00068564  addi 0x20,r14,r15
ram:00068568  st.w r26,0xc[r15]
ram:0006856c  mov 0x10aa3f4,r12
ram:00068572  addi 0x20,r12,r13
ram:00068576  st.w r25,0x14[r13]
ram:0006857a  mov 0x10aa3f4,r10
ram:00068580  addi 0x20,r10,r11
ram:00068584  st.b r0,0x10[r11]
ram:00068588  mov 0x10aa3f4,r16
ram:0006858e  addi 0x20,r16,r17
ram:00068592  mov 0x1,r15
ram:00068594  st.b r15,0x1c[r17]
ram:00068598  jarl 0x00067f56,lp
ram:0006859c  mov 0x1,r28
ram:0006859e  jr 0x000686bc
ram:000685a2  LAB_ram_000685a2: mov 0x68104,r7
ram:000685a8  mov 0x2,r6
ram:000685aa  jarl 0x00067cd0,lp
ram:000685ae  mov r10,r11
ram:000685b0  cmp r0,r11
ram:000685b2  bne 0x000685b8
ram:000685b4  jr 0x000686bc
ram:000685b8  LAB_ram_000685b8: mov 0x10aa3f4,r13
ram:000685be  addi 0x40,r13,r14
ram:000685c2  st.w r11,0x18[r14]
ram:000685c6  mov 0x10aa3f4,r11
ram:000685cc  addi 0x40,r11,r12
ram:000685d0  st.w r27,0x8[r12]
ram:000685d4  mov 0x10aa3f4,r17
ram:000685da  addi 0x40,r17,r10
ram:000685de  st.w r29,0x4[r10]
ram:000685e2  mov 0x10aa3f4,r15
ram:000685e8  addi 0x40,r15,r16
ram:000685ec  st.w r29,0x0[r16]
ram:000685f0  mov 0x10aa3f4,r13
ram:000685f6  addi 0x40,r13,r14
ram:000685fa  st.w r26,0xc[r14]
ram:000685fe  mov 0x10aa3f4,r11
ram:00068604  addi 0x40,r11,r12
ram:00068608  st.w r25,0x14[r12]
ram:0006860c  mov 0x10aa3f4,r17
ram:00068612  addi 0x40,r17,r10
ram:00068616  st.b r0,0x10[r10]
ram:0006861a  mov 0x10aa3f4,r15
ram:00068620  addi 0x40,r15,r16
ram:00068624  mov 0x1,r14
ram:00068626  st.b r14,0x1c[r16]
ram:0006862a  jarl 0x00068104,lp
ram:0006862e  mov 0x1,r28
ram:00068630  br 0x000686bc
ram:00068632  LAB_ram_00068632: mov 0x682b2,r7
ram:00068638  mov 0x3,r6
ram:0006863a  jarl 0x00067cd0,lp
ram:0006863e  mov r10,r11
ram:00068640  cmp r0,r11
ram:00068642  be 0x000686bc
ram:00068644  mov 0x10aa3f4,r12
ram:0006864a  addi 0x60,r12,r13
ram:0006864e  st.w r11,0x18[r13]
ram:00068652  mov 0x10aa3f4,r10
ram:00068658  addi 0x60,r10,r11
ram:0006865c  st.w r27,0x8[r11]
ram:00068660  mov 0x10aa3f4,r16
ram:00068666  addi 0x60,r16,r17
ram:0006866a  st.w r29,0x4[r17]
ram:0006866e  mov 0x10aa3f4,r14
ram:00068674  addi 0x60,r14,r15
ram:00068678  st.w r29,0x0[r15]
ram:0006867c  mov 0x10aa3f4,r12
ram:00068682  addi 0x60,r12,r13
ram:00068686  st.w r26,0xc[r13]
ram:0006868a  mov 0x10aa3f4,r10
ram:00068690  addi 0x60,r10,r11
ram:00068694  st.w r25,0x14[r11]
ram:00068698  mov 0x10aa3f4,r16
ram:0006869e  addi 0x60,r16,r17
ram:000686a2  st.b r0,0x10[r17]
ram:000686a6  mov 0x10aa3f4,r14
ram:000686ac  addi 0x60,r14,r15
ram:000686b0  mov 0x1,r13
ram:000686b2  st.b r13,0x1c[r15]
ram:000686b6  jarl 0x000682b2,lp
ram:000686ba  mov 0x1,r28
ram:000686bc  LAB_ram_000686bc: mov r28,r12
ram:000686be  mov r12,r11
ram:000686c0  zxb r11
ram:000686c2  mov r11,r10
ram:000686c4  ld.w 0x14[sp],lp
ram:000686c8  ld.w 0x0[sp],r29
ram:000686cc  ld.w 0x4[sp],r28
ram:000686d0  ld.w 0x8[sp],r27
ram:000686d4  ld.w 0xc[sp],r26
ram:000686d8  ld.w 0x10[sp],r25
ram:000686dc  addi 0x18,sp,sp
ram:000686e0  jmp [lp]
*/
