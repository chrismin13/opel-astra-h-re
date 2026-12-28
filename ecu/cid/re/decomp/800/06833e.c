// DMA_Copy @ ram:0006833e  (642 bytes)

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
        DAT_ram_010aa2dc = param_5;
        DAT_ram_010aa2d8 = 0;
        DAT_ram_010aa2e4 = 1;
        DAT_ram_010aa2c8 = param_2;
        DAT_ram_010aa2cc = param_2;
        DAT_ram_010aa2d0 = param_1;
        DAT_ram_010aa2d4 = param_3;
        DAT_ram_010aa2e0 = iVar1;
        DMA0_NextBlock();
        uVar2 = 1;
      }
    }
    else if (param_4 == 1) {
      iVar1 = DMA_Claim(1,DMA1_NextBlock);
      if (iVar1 != 0) {
        DAT_ram_010aa2fc = param_5;
        DAT_ram_010aa2f8 = 0;
        DAT_ram_010aa304 = 1;
        DAT_ram_010aa2e8 = param_2;
        DAT_ram_010aa2ec = param_2;
        DAT_ram_010aa2f0 = param_1;
        DAT_ram_010aa2f4 = param_3;
        DAT_ram_010aa300 = iVar1;
        DMA1_NextBlock();
        uVar2 = 1;
      }
    }
    else if (param_4 < 3) {
      iVar1 = DMA_Claim(2,DMA2_NextBlock);
      if (iVar1 != 0) {
        DAT_ram_010aa31c = param_5;
        DAT_ram_010aa318 = 0;
        DAT_ram_010aa324 = 1;
        DAT_ram_010aa308 = param_2;
        DAT_ram_010aa30c = param_2;
        DAT_ram_010aa310 = param_1;
        DAT_ram_010aa314 = param_3;
        DAT_ram_010aa320 = iVar1;
        DMA2_NextBlock();
        uVar2 = 1;
      }
    }
    else if ((param_4 == 3) && (iVar1 = DMA_Claim(3,DMA3_NextBlock), iVar1 != 0)) {
      DAT_ram_010aa33c = param_5;
      DAT_ram_010aa338 = 0;
      DAT_ram_010aa344 = 1;
      DAT_ram_010aa328 = param_2;
      DAT_ram_010aa32c = param_2;
      DAT_ram_010aa330 = param_1;
      DAT_ram_010aa334 = param_3;
      DAT_ram_010aa340 = iVar1;
      DMA3_NextBlock();
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006833e  addi -0x18,sp,sp
ram:00068342  st.w lp,0x14[sp]
ram:00068346  st.w r25,0x10[sp]
ram:0006834a  st.w r26,0xc[sp]
ram:0006834e  st.w r27,0x8[sp]
ram:00068352  st.w r28,0x4[sp]
ram:00068356  st.w r29,0x0[sp]
ram:0006835a  mov r6,r27
ram:0006835c  mov r7,r29
ram:0006835e  mov r8,r26
ram:00068360  zxb r9
ram:00068362  ld.w 0x18[sp],r25
ram:00068366  mov 0x0,r28
ram:00068368  mov r9,r17
ram:0006836a  cmp 0x4,r17
ram:0006836c  bc 0x00068372
ram:0006836e  jr 0x0006859a
ram:00068372  LAB_ram_00068372: mov r9,r10
ram:00068374  cmp 0x1,r10
ram:00068376  bc 0x0006838c
ram:00068378  be 0x000683ee
ram:0006837a  cmp 0x3,r10
ram:0006837c  bnc 0x00068382
ram:0006837e  jr 0x00068480
ram:00068382  LAB_ram_00068382: bne 0x00068388
ram:00068384  jr 0x00068510
ram:00068388  LAB_ram_00068388: jr 0x0006859a
ram:0006838c  LAB_ram_0006838c: mov 0x67cf0,r7
ram:00068392  mov 0x0,r6
ram:00068394  jarl 0x00067bae,lp
ram:00068398  mov r10,r11
ram:0006839a  cmp r0,r11
ram:0006839c  bne 0x000683a2
ram:0006839e  jr 0x0006859a
ram:000683a2  LAB_ram_000683a2: movhi 0x10b,r0,r1
ram:000683a6  st.w r11,-0x5d20[r1]
ram:000683aa  movhi 0x10b,r0,r1
ram:000683ae  st.w r27,-0x5d30[r1]
ram:000683b2  movhi 0x10b,r0,r1
ram:000683b6  st.w r29,-0x5d34[r1]
ram:000683ba  movhi 0x10b,r0,r1
ram:000683be  st.w r29,-0x5d38[r1]
ram:000683c2  movhi 0x10b,r0,r1
ram:000683c6  st.w r26,-0x5d2c[r1]
ram:000683ca  movhi 0x10b,r0,r1
ram:000683ce  st.w r25,-0x5d24[r1]
ram:000683d2  movhi 0x10b,r0,r1
ram:000683d6  st.b r0,-0x5d28[r1]
ram:000683da  mov 0x1,r16
ram:000683dc  movhi 0x10b,r0,r1
ram:000683e0  st.b r16,-0x5d1c[r1]
ram:000683e4  jarl 0x00067cf0,lp
ram:000683e8  mov 0x1,r28
ram:000683ea  jr 0x0006859a
ram:000683ee  LAB_ram_000683ee: mov 0x67e34,r7
ram:000683f4  mov 0x1,r6
ram:000683f6  jarl 0x00067bae,lp
ram:000683fa  mov r10,r11
ram:000683fc  cmp r0,r11
ram:000683fe  bne 0x00068404
ram:00068400  jr 0x0006859a
ram:00068404  LAB_ram_00068404: mov 0x10aa2c8,r14
ram:0006840a  addi 0x20,r14,r15
ram:0006840e  st.w r11,0x18[r15]
ram:00068412  mov 0x10aa2c8,r12
ram:00068418  addi 0x20,r12,r13
ram:0006841c  st.w r27,0x8[r13]
ram:00068420  mov 0x10aa2c8,r10
ram:00068426  addi 0x20,r10,r11
ram:0006842a  st.w r29,0x4[r11]
ram:0006842e  mov 0x10aa2c8,r16
ram:00068434  addi 0x20,r16,r17
ram:00068438  st.w r29,0x0[r17]
ram:0006843c  mov 0x10aa2c8,r14
ram:00068442  addi 0x20,r14,r15
ram:00068446  st.w r26,0xc[r15]
ram:0006844a  mov 0x10aa2c8,r12
ram:00068450  addi 0x20,r12,r13
ram:00068454  st.w r25,0x14[r13]
ram:00068458  mov 0x10aa2c8,r10
ram:0006845e  addi 0x20,r10,r11
ram:00068462  st.b r0,0x10[r11]
ram:00068466  mov 0x10aa2c8,r16
ram:0006846c  addi 0x20,r16,r17
ram:00068470  mov 0x1,r15
ram:00068472  st.b r15,0x1c[r17]
ram:00068476  jarl 0x00067e34,lp
ram:0006847a  mov 0x1,r28
ram:0006847c  jr 0x0006859a
ram:00068480  LAB_ram_00068480: mov 0x67fe2,r7
ram:00068486  mov 0x2,r6
ram:00068488  jarl 0x00067bae,lp
ram:0006848c  mov r10,r11
ram:0006848e  cmp r0,r11
ram:00068490  bne 0x00068496
ram:00068492  jr 0x0006859a
ram:00068496  LAB_ram_00068496: mov 0x10aa2c8,r13
ram:0006849c  addi 0x40,r13,r14
ram:000684a0  st.w r11,0x18[r14]
ram:000684a4  mov 0x10aa2c8,r11
ram:000684aa  addi 0x40,r11,r12
ram:000684ae  st.w r27,0x8[r12]
ram:000684b2  mov 0x10aa2c8,r17
ram:000684b8  addi 0x40,r17,r10
ram:000684bc  st.w r29,0x4[r10]
ram:000684c0  mov 0x10aa2c8,r15
ram:000684c6  addi 0x40,r15,r16
ram:000684ca  st.w r29,0x0[r16]
ram:000684ce  mov 0x10aa2c8,r13
ram:000684d4  addi 0x40,r13,r14
ram:000684d8  st.w r26,0xc[r14]
ram:000684dc  mov 0x10aa2c8,r11
ram:000684e2  addi 0x40,r11,r12
ram:000684e6  st.w r25,0x14[r12]
ram:000684ea  mov 0x10aa2c8,r17
ram:000684f0  addi 0x40,r17,r10
ram:000684f4  st.b r0,0x10[r10]
ram:000684f8  mov 0x10aa2c8,r15
ram:000684fe  addi 0x40,r15,r16
ram:00068502  mov 0x1,r14
ram:00068504  st.b r14,0x1c[r16]
ram:00068508  jarl 0x00067fe2,lp
ram:0006850c  mov 0x1,r28
ram:0006850e  br 0x0006859a
ram:00068510  LAB_ram_00068510: mov 0x68190,r7
ram:00068516  mov 0x3,r6
ram:00068518  jarl 0x00067bae,lp
ram:0006851c  mov r10,r11
ram:0006851e  cmp r0,r11
ram:00068520  be 0x0006859a
ram:00068522  mov 0x10aa2c8,r12
ram:00068528  addi 0x60,r12,r13
ram:0006852c  st.w r11,0x18[r13]
ram:00068530  mov 0x10aa2c8,r10
ram:00068536  addi 0x60,r10,r11
ram:0006853a  st.w r27,0x8[r11]
ram:0006853e  mov 0x10aa2c8,r16
ram:00068544  addi 0x60,r16,r17
ram:00068548  st.w r29,0x4[r17]
ram:0006854c  mov 0x10aa2c8,r14
ram:00068552  addi 0x60,r14,r15
ram:00068556  st.w r29,0x0[r15]
ram:0006855a  mov 0x10aa2c8,r12
ram:00068560  addi 0x60,r12,r13
ram:00068564  st.w r26,0xc[r13]
ram:00068568  mov 0x10aa2c8,r10
ram:0006856e  addi 0x60,r10,r11
ram:00068572  st.w r25,0x14[r11]
ram:00068576  mov 0x10aa2c8,r16
ram:0006857c  addi 0x60,r16,r17
ram:00068580  st.b r0,0x10[r17]
ram:00068584  mov 0x10aa2c8,r14
ram:0006858a  addi 0x60,r14,r15
ram:0006858e  mov 0x1,r13
ram:00068590  st.b r13,0x1c[r15]
ram:00068594  jarl 0x00068190,lp
ram:00068598  mov 0x1,r28
ram:0006859a  LAB_ram_0006859a: mov r28,r12
ram:0006859c  mov r12,r11
ram:0006859e  zxb r11
ram:000685a0  mov r11,r10
ram:000685a2  ld.w 0x14[sp],lp
ram:000685a6  ld.w 0x0[sp],r29
ram:000685aa  ld.w 0x4[sp],r28
ram:000685ae  ld.w 0x8[sp],r27
ram:000685b2  ld.w 0xc[sp],r26
ram:000685b6  ld.w 0x10[sp],r25
ram:000685ba  addi 0x18,sp,sp
ram:000685be  jmp [lp]
*/
