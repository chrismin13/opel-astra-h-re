// CWodPage_Build @ ram:0008dae6  (640 bytes)

/* Head of 6 bytes and all items; update without changes = nothing */

uint CWodPage_Build(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if (param_2 == 1) {
    *param_4 = *(undefined1 *)(param_1 + 0xb);
    param_4[1] = *(undefined1 *)(param_1 + 0xc);
    param_4[2] = *(undefined1 *)(param_1 + 0xd);
    param_4[3] = (char)((ushort)*(undefined2 *)(param_1 + 0x10) >> 8);
    param_4[4] = (char)*(undefined2 *)(param_1 + 0x10);
    param_4[5] = *(undefined1 *)(param_1 + 0xe);
    uVar2 = 6;
    for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 10); uVar3 = uVar3 + 1 & 0xff) {
      iVar1 = **(int **)(uVar3 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0x14),1,0,
                         param_4 + uVar2);
      uVar2 = uVar2 + iVar1 & 0xffff;
    }
  }
  else if (param_2 == 3) {
    uVar2 = 6;
    for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 10); uVar3 = uVar3 + 1 & 0xff) {
      iVar1 = **(int **)(uVar3 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0x14),3,0,
                         param_4 + uVar2);
      uVar2 = uVar2 + iVar1 & 0xffff;
    }
    if ((uVar2 < 7) && (*(char *)(param_1 + 9) == '\0')) {
      uVar2 = 0;
    }
    else {
      *param_4 = *(undefined1 *)(param_1 + 0xb);
      param_4[1] = *(undefined1 *)(param_1 + 0xc);
      param_4[2] = *(undefined1 *)(param_1 + 0xd);
      param_4[3] = (char)((ushort)*(undefined2 *)(param_1 + 0x10) >> 8);
      param_4[4] = (char)*(undefined2 *)(param_1 + 0x10);
      if (*(char *)(param_1 + 8) == '\0') {
        param_4[5] = 0xff;
      }
      else {
        param_4[5] = *(undefined1 *)(param_1 + 0xe);
      }
    }
  }
  else if (param_2 - 10U < 4) {
    for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 10); uVar3 = uVar3 + 1 & 0xff) {
      iVar1 = **(int **)(uVar3 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0x14),
                         param_2,0,param_4 + uVar2);
      uVar2 = uVar2 + iVar1 & 0xffff;
    }
  }
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return uVar2;
}


/* ---- disassembly ----
ram:0008dae6  addi -0x1c,sp,sp
ram:0008daea  st.w lp,0x18[sp]
ram:0008daee  st.w r24,0x14[sp]
ram:0008daf2  st.w r25,0x10[sp]
ram:0008daf6  st.w r26,0xc[sp]
ram:0008dafa  st.w r27,0x8[sp]
ram:0008dafe  st.w r28,0x4[sp]
ram:0008db02  st.w r29,0x0[sp]
ram:0008db06  mov r6,r28
ram:0008db08  mov r7,r24
ram:0008db0a  mov r9,r29
ram:0008db0c  mov 0x0,r26
ram:0008db0e  mov r24,r10
ram:0008db10  cmp 0x1,r10
ram:0008db12  be 0x0008db26
ram:0008db14  cmp 0x3,r10
ram:0008db16  be 0x0008dbe8
ram:0008db18  add -0xa,r10
ram:0008db1a  cmp 0x3,r10
ram:0008db1c  bh 0x0008db22
ram:0008db1e  jr 0x0008dcd0
ram:0008db22  LAB_ram_0008db22: jr 0x0008dd34
ram:0008db26  LAB_ram_0008db26: ld.bu 0xb[r28],r17
ram:0008db2a  st.b r17,0x0[r29]
ram:0008db2e  addi 0x1,r29,r16
ram:0008db32  ld.bu 0xc[r28],r15
ram:0008db36  st.b r15,0x0[r16]
ram:0008db3a  addi 0x2,r29,r14
ram:0008db3e  ld.bu 0xd[r28],r13
ram:0008db42  st.b r13,0x0[r14]
ram:0008db46  addi 0x3,r29,r12
ram:0008db4a  ld.hu 0x10[r28],r11
ram:0008db4e  mov r11,r10
ram:0008db50  sar 0x8,r10
ram:0008db52  andi 0xff,r10,r17
ram:0008db56  mov r17,r16
ram:0008db58  zxb r16
ram:0008db5a  st.b r16,0x0[r12]
ram:0008db5e  addi 0x4,r29,r15
ram:0008db62  ld.hu 0x10[r28],r14
ram:0008db66  andi 0xff,r14,r13
ram:0008db6a  mov r13,r12
ram:0008db6c  zxb r12
ram:0008db6e  st.b r12,0x0[r15]
ram:0008db72  addi 0x5,r29,r11
ram:0008db76  ld.bu 0xe[r28],r10
ram:0008db7a  st.b r10,0x0[r11]
ram:0008db7e  mov 0x6,r26
ram:0008db80  mov 0x0,r27
ram:0008db82  br 0x0008dbda
ram:0008db84  LAB_ram_0008db84: mov r27,r16
ram:0008db86  shl 0x2,r16
ram:0008db88  mov r16,r17
ram:0008db8a  movea 0x14,r28,r14
ram:0008db8e  mov r17,r15
ram:0008db90  add r14,r15
ram:0008db92  ld.w 0x0[r15],r13
ram:0008db96  ld.w 0x0[r13],r25
ram:0008db9a  addi 0x10,r25,r25
ram:0008db9e  mov r27,r11
ram:0008dba0  shl 0x2,r11
ram:0008dba2  mov r11,r12
ram:0008dba4  movea 0x14,r28,r17
ram:0008dba8  mov r12,r10
ram:0008dbaa  add r17,r10
ram:0008dbac  ld.w 0x0[r10],r16
ram:0008dbb0  ld.h 0x0[r25],r14
ram:0008dbb4  mov r14,r15
ram:0008dbb6  add r16,r15
ram:0008dbb8  mov r15,r6
ram:0008dbba  mov r24,r7
ram:0008dbbc  mov r26,r13
ram:0008dbbe  add r29,r13
ram:0008dbc0  mov r13,r9
ram:0008dbc2  mov 0x0,r8
ram:0008dbc4  ld.w 0x4[r25],r12
ram:0008dbc8  mov 0x8dbd0,lp
ram:0008dbce  jmp [r12]
ram:0008dbd0  mov r10,r11
ram:0008dbd2  add r11,r26
ram:0008dbd4  zxh r26
ram:0008dbd6  add 0x1,r27
ram:0008dbd8  zxb r27
ram:0008dbda  LAB_ram_0008dbda: mov r27,r11
ram:0008dbdc  ld.bu 0xa[r28],r10
ram:0008dbe0  cmp r10,r11
ram:0008dbe2  bc 0x0008db84
ram:0008dbe4  jr 0x0008dd34
ram:0008dbe8  LAB_ram_0008dbe8: mov 0x6,r26
ram:0008dbea  mov 0x0,r27
ram:0008dbec  br 0x0008dc44
ram:0008dbee  LAB_ram_0008dbee: mov r27,r16
ram:0008dbf0  shl 0x2,r16
ram:0008dbf2  mov r16,r17
ram:0008dbf4  movea 0x14,r28,r14
ram:0008dbf8  mov r17,r15
ram:0008dbfa  add r14,r15
ram:0008dbfc  ld.w 0x0[r15],r13
ram:0008dc00  ld.w 0x0[r13],r25
ram:0008dc04  addi 0x10,r25,r25
ram:0008dc08  mov r27,r11
ram:0008dc0a  shl 0x2,r11
ram:0008dc0c  mov r11,r12
ram:0008dc0e  movea 0x14,r28,r17
ram:0008dc12  mov r12,r10
ram:0008dc14  add r17,r10
ram:0008dc16  ld.w 0x0[r10],r16
ram:0008dc1a  ld.h 0x0[r25],r14
ram:0008dc1e  mov r14,r15
ram:0008dc20  add r16,r15
ram:0008dc22  mov r15,r6
ram:0008dc24  mov r24,r7
ram:0008dc26  mov r26,r13
ram:0008dc28  add r29,r13
ram:0008dc2a  mov r13,r9
ram:0008dc2c  mov 0x0,r8
ram:0008dc2e  ld.w 0x4[r25],r12
ram:0008dc32  mov 0x8dc3a,lp
ram:0008dc38  jmp [r12]
ram:0008dc3a  mov r10,r11
ram:0008dc3c  add r11,r26
ram:0008dc3e  zxh r26
ram:0008dc40  add 0x1,r27
ram:0008dc42  zxb r27
ram:0008dc44  LAB_ram_0008dc44: mov r27,r11
ram:0008dc46  ld.bu 0xa[r28],r10
ram:0008dc4a  cmp r10,r11
ram:0008dc4c  bc 0x0008dbee
ram:0008dc4e  mov r26,r17
ram:0008dc50  cmp 0x6,r17
ram:0008dc52  bh 0x0008dc5c
ram:0008dc54  ld.bu 0x9[r28],r16
ram:0008dc58  cmp r0,r16
ram:0008dc5a  be 0x0008dccc
ram:0008dc5c  LAB_ram_0008dc5c: ld.bu 0xb[r28],r15
ram:0008dc60  st.b r15,0x0[r29]
ram:0008dc64  addi 0x1,r29,r14
ram:0008dc68  ld.bu 0xc[r28],r13
ram:0008dc6c  st.b r13,0x0[r14]
ram:0008dc70  addi 0x2,r29,r12
ram:0008dc74  ld.bu 0xd[r28],r11
ram:0008dc78  st.b r11,0x0[r12]
ram:0008dc7c  addi 0x3,r29,r10
ram:0008dc80  ld.hu 0x10[r28],r17
ram:0008dc84  mov r17,r16
ram:0008dc86  sar 0x8,r16
ram:0008dc88  andi 0xff,r16,r15
ram:0008dc8c  mov r15,r14
ram:0008dc8e  zxb r14
ram:0008dc90  st.b r14,0x0[r10]
ram:0008dc94  addi 0x4,r29,r13
ram:0008dc98  ld.hu 0x10[r28],r12
ram:0008dc9c  andi 0xff,r12,r11
ram:0008dca0  mov r11,r10
ram:0008dca2  zxb r10
ram:0008dca4  st.b r10,0x0[r13]
ram:0008dca8  ld.bu 0x8[r28],r17
ram:0008dcac  cmp r0,r17
ram:0008dcae  be 0x0008dcbe
ram:0008dcb0  addi 0x5,r29,r16
ram:0008dcb4  ld.bu 0xe[r28],r15
ram:0008dcb8  st.b r15,0x0[r16]
ram:0008dcbc  br 0x0008dd34
ram:0008dcbe  LAB_ram_0008dcbe: addi 0x5,r29,r14
ram:0008dcc2  movea 0xff,r0,r13
ram:0008dcc6  st.b r13,0x0[r14]
ram:0008dcca  br 0x0008dd34
ram:0008dccc  LAB_ram_0008dccc: mov 0x0,r26
ram:0008dcce  br 0x0008dd34
ram:0008dcd0  LAB_ram_0008dcd0: mov 0x0,r27
ram:0008dcd2  br 0x0008dd2a
ram:0008dcd4  LAB_ram_0008dcd4: mov r27,r11
ram:0008dcd6  shl 0x2,r11
ram:0008dcd8  mov r11,r12
ram:0008dcda  movea 0x14,r28,r17
ram:0008dcde  mov r12,r10
ram:0008dce0  add r17,r10
ram:0008dce2  ld.w 0x0[r10],r16
ram:0008dce6  ld.w 0x0[r16],r25
ram:0008dcea  addi 0x10,r25,r25
ram:0008dcee  mov r27,r14
ram:0008dcf0  shl 0x2,r14
ram:0008dcf2  mov r14,r15
ram:0008dcf4  movea 0x14,r28,r12
ram:0008dcf8  mov r15,r13
ram:0008dcfa  add r12,r13
ram:0008dcfc  ld.w 0x0[r13],r11
ram:0008dd00  ld.h 0x0[r25],r17
ram:0008dd04  mov r17,r10
ram:0008dd06  add r11,r10
ram:0008dd08  mov r10,r6
ram:0008dd0a  mov r24,r7
ram:0008dd0c  mov r26,r16
ram:0008dd0e  add r29,r16
ram:0008dd10  mov r16,r9
ram:0008dd12  mov 0x0,r8
ram:0008dd14  ld.w 0x4[r25],r15
ram:0008dd18  mov 0x8dd20,lp
ram:0008dd1e  jmp [r15]
ram:0008dd20  mov r10,r11
ram:0008dd22  add r11,r26
ram:0008dd24  zxh r26
ram:0008dd26  add 0x1,r27
ram:0008dd28  zxb r27
ram:0008dd2a  LAB_ram_0008dd2a: mov r27,r14
ram:0008dd2c  ld.bu 0xa[r28],r13
ram:0008dd30  cmp r13,r14
ram:0008dd32  bc 0x0008dcd4
ram:0008dd34  LAB_ram_0008dd34: st.b r0,0x9[r28]
ram:0008dd38  st.b r0,0x8[r28]
ram:0008dd3c  mov r26,r12
ram:0008dd3e  mov r12,r11
ram:0008dd40  zxh r11
ram:0008dd42  mov r11,r10
ram:0008dd44  ld.w 0x18[sp],lp
ram:0008dd48  ld.w 0x0[sp],r29
ram:0008dd4c  ld.w 0x4[sp],r28
ram:0008dd50  ld.w 0x8[sp],r27
ram:0008dd54  ld.w 0xc[sp],r26
ram:0008dd58  ld.w 0x10[sp],r25
ram:0008dd5c  ld.w 0x14[sp],r24
ram:0008dd60  addi 0x1c,sp,sp
ram:0008dd64  jmp [lp]
*/
