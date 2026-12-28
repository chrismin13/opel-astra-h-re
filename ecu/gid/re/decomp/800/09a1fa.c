// FUN_ram_0009a1fa @ ram:0009a1fa  (270 bytes)

void FUN_ram_0009a1fa(int param_1,char param_2,int param_3)

{
  int iVar1;
  
  if (((param_2 == -1) && (param_3 == 1)) && (iVar1 = FUN_ram_00090fac(param_1,0), iVar1 != 0)) {
    if (*(char *)(param_1 + 0x78) == '\0') {
      *(undefined1 *)(param_1 + 0x78) = 1;
      FUN_ram_0009a1da(param_1,1);
    }
    else {
      *(undefined1 *)(param_1 + 0x78) = 0;
      FUN_ram_0009a1da(param_1,0);
    }
  }
  else if (((param_2 == -1) && (param_3 == 0)) && (iVar1 = FUN_ram_00090fac(param_1,0), iVar1 != 0))
  {
    iVar1 = FUN_ram_00039cee();
    if (iVar1 == 0) {
      iVar1 = FUN_ram_0008e1b8(*(undefined4 *)(param_1 + 0x88));
      if (iVar1 == 0) {
        FUN_ram_0009a612(param_1);
      }
      else {
        FUN_ram_0009a0ae(param_1,param_1 + 0x80);
      }
    }
    else if (*(int *)(param_1 + 0x7c) == param_1 + 0x62e8) {
      FUN_ram_0009a612(param_1);
    }
    else {
      iVar1 = FUN_ram_0008e1b8(*(undefined4 *)(param_1 + 0x88));
      if (iVar1 == 0) {
        FUN_ram_0009a0ae(param_1,param_1 + 0x62e8);
      }
      else {
        FUN_ram_0009a0ae(param_1,param_1 + 0x80);
      }
    }
  }
  else if ((param_2 == -0x20) && (param_3 == 0)) {
    iVar1 = FUN_ram_00039cee();
    if (iVar1 == 0) {
      FUN_ram_0009a612(param_1);
    }
    else {
      cs_post_message(0xfb,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009a1fa  add -0x10,sp
ram:0009a1fc  st.w lp,0xc[sp]
ram:0009a200  st.w r27,0x8[sp]
ram:0009a204  st.w r28,0x4[sp]
ram:0009a208  st.w r29,0x0[sp]
ram:0009a20c  mov r6,r29
ram:0009a20e  mov r7,r28
ram:0009a210  zxb r28
ram:0009a212  mov r8,r27
ram:0009a214  mov r28,r17
ram:0009a216  addi -0xff,r17,r0
ram:0009a21a  bne 0x0009a252
ram:0009a21c  cmp 0x1,r27
ram:0009a21e  bne 0x0009a252
ram:0009a220  mov r29,r6
ram:0009a222  mov 0x0,r7
ram:0009a224  jarl 0x00090fac,lp
ram:0009a228  cmp r0,r10
ram:0009a22a  be 0x0009a252
ram:0009a22c  ld.bu 0x78[r29],r16
ram:0009a230  cmp r0,r16
ram:0009a232  be 0x0009a242
ram:0009a234  st.b r0,0x78[r29]
ram:0009a238  mov r29,r6
ram:0009a23a  mov 0x0,r7
ram:0009a23c  jarl 0x0009a1da,lp
ram:0009a240  br 0x0009a2f2
ram:0009a242  LAB_ram_0009a242: mov 0x1,r15
ram:0009a244  st.b r15,0x78[r29]
ram:0009a248  mov r29,r6
ram:0009a24a  mov 0x1,r7
ram:0009a24c  jarl 0x0009a1da,lp
ram:0009a250  br 0x0009a2f2
ram:0009a252  LAB_ram_0009a252: mov r28,r14
ram:0009a254  addi -0xff,r14,r0
ram:0009a258  bne 0x0009a2ca
ram:0009a25a  cmp r0,r27
ram:0009a25c  bne 0x0009a2ca
ram:0009a25e  mov r29,r6
ram:0009a260  mov 0x0,r7
ram:0009a262  jarl 0x00090fac,lp
ram:0009a266  cmp r0,r10
ram:0009a268  be 0x0009a2ca
ram:0009a26a  jarl 0x00039cee,lp
ram:0009a26e  cmp r0,r10
ram:0009a270  be 0x0009a2aa
ram:0009a272  movea 0x62e8,r29,r13
ram:0009a276  ld.w 0x7c[r29],r12
ram:0009a27a  cmp r13,r12
ram:0009a27c  bne 0x0009a286
ram:0009a27e  mov r29,r6
ram:0009a280  jarl 0x0009a612,lp
ram:0009a284  br 0x0009a2f2
ram:0009a286  LAB_ram_0009a286: ld.w 0x88[r29],r6
ram:0009a28a  jarl 0x0008e1b8,lp
ram:0009a28e  cmp r0,r10
ram:0009a290  bnh 0x0009a29e
ram:0009a292  mov r29,r6
ram:0009a294  movea 0x80,r29,r7
ram:0009a298  jarl 0x0009a0ae,lp
ram:0009a29c  br 0x0009a2f2
ram:0009a29e  LAB_ram_0009a29e: mov r29,r6
ram:0009a2a0  movea 0x62e8,r29,r7
ram:0009a2a4  jarl 0x0009a0ae,lp
ram:0009a2a8  br 0x0009a2f2
ram:0009a2aa  LAB_ram_0009a2aa: ld.w 0x88[r29],r6
ram:0009a2ae  jarl 0x0008e1b8,lp
ram:0009a2b2  cmp r0,r10
ram:0009a2b4  bnh 0x0009a2c2
ram:0009a2b6  mov r29,r6
ram:0009a2b8  movea 0x80,r29,r7
ram:0009a2bc  jarl 0x0009a0ae,lp
ram:0009a2c0  br 0x0009a2f2
ram:0009a2c2  LAB_ram_0009a2c2: mov r29,r6
ram:0009a2c4  jarl 0x0009a612,lp
ram:0009a2c8  br 0x0009a2f2
ram:0009a2ca  LAB_ram_0009a2ca: mov r28,r11
ram:0009a2cc  addi -0xe0,r11,r0
ram:0009a2d0  bne 0x0009a2f2
ram:0009a2d2  cmp r0,r27
ram:0009a2d4  bne 0x0009a2f2
ram:0009a2d6  jarl 0x00039cee,lp
ram:0009a2da  cmp r0,r10
ram:0009a2dc  be 0x0009a2ec
ram:0009a2de  movea 0xfb,r0,r6
ram:0009a2e2  mov 0x0,r7
ram:0009a2e4  mov 0x0,r8
ram:0009a2e6  jarl 0x0003a4e6,lp
ram:0009a2ea  br 0x0009a2f2
ram:0009a2ec  LAB_ram_0009a2ec: mov r29,r6
ram:0009a2ee  jarl 0x0009a612,lp
ram:0009a2f2  LAB_ram_0009a2f2: ld.w 0xc[sp],lp
ram:0009a2f6  ld.w 0x0[sp],r29
ram:0009a2fa  ld.w 0x4[sp],r28
ram:0009a2fe  ld.w 0x8[sp],r27
ram:0009a302  addi 0x10,sp,sp
ram:0009a306  jmp [lp]
*/
