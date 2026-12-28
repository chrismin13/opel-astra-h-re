// FUN_ram_00084512 @ ram:00084512  (226 bytes)

uint FUN_ram_00084512(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008fc84(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((*(uint *)(param_1 + 0x54c) <= DAT_ram_01045708) && (param_2 != 0)) {
      *(uint *)(param_1 + 0x54c) = DAT_ram_01045708 + 2000;
      iVar2 = FUN_ram_0008cae2(param_1 + 0x760,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008c968(param_1 + 0x550,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    iVar2 = FUN_ram_0008cae2(param_1 + 0x760,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008c968(param_1 + 0x550,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:00084512  addi -0x14,sp,sp
ram:00084516  st.w lp,0x10[sp]
ram:0008451a  st.w r26,0xc[sp]
ram:0008451e  st.w r27,0x8[sp]
ram:00084522  st.w r28,0x4[sp]
ram:00084526  st.w r29,0x0[sp]
ram:0008452a  mov r6,r28
ram:0008452c  mov r7,r27
ram:0008452e  mov r8,r10
ram:00084530  zxb r10
ram:00084532  mov r9,r26
ram:00084534  mov r28,r6
ram:00084536  mov r27,r7
ram:00084538  mov r10,r17
ram:0008453a  mov r17,r8
ram:0008453c  mov r26,r9
ram:0008453e  jarl 0x0008fc84,lp
ram:00084542  mov r10,r11
ram:00084544  mov r11,r29
ram:00084546  mov r29,r16
ram:00084548  cmp r0,r16
ram:0008454a  bnh 0x00084584
ram:0008454c  cmp 0x1,r27
ram:0008454e  be 0x00084558
ram:00084550  cmp 0x3,r27
ram:00084552  be 0x00084558
ram:00084554  cmp 0x2,r27
ram:00084556  bne 0x00084584
ram:00084558  LAB_ram_00084558: movea 0x760,r28,r6
ram:0008455c  mov r29,r15
ram:0008455e  add r26,r15
ram:00084560  mov r15,r8
ram:00084562  mov 0x7,r7
ram:00084564  jarl 0x0008cae2,lp
ram:00084568  add r10,r29
ram:0008456a  zxh r29
ram:0008456c  movea 0x550,r28,r6
ram:00084570  mov r29,r14
ram:00084572  add r26,r14
ram:00084574  mov r14,r8
ram:00084576  mov 0x5,r7
ram:00084578  jarl 0x0008c968,lp
ram:0008457c  mov r10,r11
ram:0008457e  add r11,r29
ram:00084580  zxh r29
ram:00084582  br 0x000845d2
ram:00084584  LAB_ram_00084584: movhi 0x104,r0,r13
ram:00084588  ld.w 0x5708[r13],r13
ram:0008458c  ld.w 0x54c[r28],r12
ram:00084590  cmp r13,r12
ram:00084592  bh 0x000845d2
ram:00084594  cmp r0,r27
ram:00084596  be 0x000845d2
ram:00084598  movhi 0x104,r0,r11
ram:0008459c  ld.w 0x5708[r11],r11
ram:000845a0  addi 0x7d0,r11,r11
ram:000845a4  st.w r11,0x54c[r28]
ram:000845a8  movea 0x760,r28,r6
ram:000845ac  mov r29,r10
ram:000845ae  add r26,r10
ram:000845b0  mov r10,r8
ram:000845b2  mov 0x7,r7
ram:000845b4  jarl 0x0008cae2,lp
ram:000845b8  add r10,r29
ram:000845ba  zxh r29
ram:000845bc  movea 0x550,r28,r6
ram:000845c0  mov r29,r17
ram:000845c2  add r26,r17
ram:000845c4  mov r17,r8
ram:000845c6  mov 0x5,r7
ram:000845c8  jarl 0x0008c968,lp
ram:000845cc  mov r10,r11
ram:000845ce  add r11,r29
ram:000845d0  zxh r29
ram:000845d2  LAB_ram_000845d2: mov r29,r16
ram:000845d4  mov r16,r11
ram:000845d6  zxh r11
ram:000845d8  mov r11,r10
ram:000845da  ld.w 0x10[sp],lp
ram:000845de  ld.w 0x0[sp],r29
ram:000845e2  ld.w 0x4[sp],r28
ram:000845e6  ld.w 0x8[sp],r27
ram:000845ea  ld.w 0xc[sp],r26
ram:000845ee  addi 0x14,sp,sp
ram:000845f2  jmp [lp]
*/
