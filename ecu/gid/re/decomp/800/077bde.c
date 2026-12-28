// FUN_ram_00077bde @ ram:00077bde  (252 bytes)

void FUN_ram_00077bde(int param_1,char param_2)

{
  char cVar1;
  char cVar2;
  
  cVar1 = *(char *)(param_1 + 0x68);
  if ((param_2 == '\0') || (*(char *)(param_1 + 0x76) != '\0')) {
    *(undefined1 *)(param_1 + 0x68) = 0;
  }
  else {
    cVar2 = FUN_ram_00070e28(param_1);
    if (cVar2 == '\0') {
      if (*(short *)(param_1 + 0x72) < -9) {
        DAT_ram_010023b5 = '\0';
        if (DAT_ram_010023b4 != '\0') {
          *(undefined1 *)(param_1 + 0x68) = 0;
        }
      }
      else if ((*(short *)(param_1 + 0x72) < 7) && (DAT_ram_010023b5 != '\0')) {
        if ((*(char *)(param_1 + 0x69) == '\0') && (*(int *)(param_1 + 0x30) == 2)) {
          *(undefined1 *)(param_1 + 0x68) = 1;
        }
      }
      else if (9 < *(short *)(param_1 + 0x72)) {
        DAT_ram_010023b5 = '\x01';
        *(undefined1 *)(param_1 + 0x68) = 0;
      }
      DAT_ram_010023b4 = '\0';
    }
    else {
      DAT_ram_010023b4 = '\x01';
      *(undefined1 *)(param_1 + 0x68) = 0;
      DAT_ram_010023b5 = '\x01';
    }
  }
  if (cVar1 != *(char *)(param_1 + 0x68)) {
    if (*(char *)(param_1 + 0x68) == '\0') {
      cs_post_message(0xfe,0,0);
    }
    else {
      cs_post_message(0xfd,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00077bde  add -0xc,sp
ram:00077be0  st.w lp,0x8[sp]
ram:00077be4  st.w r28,0x4[sp]
ram:00077be8  st.w r29,0x0[sp]
ram:00077bec  mov r6,r29
ram:00077bee  zxb r7
ram:00077bf0  ld.bu 0x68[r29],r28
ram:00077bf4  mov r7,r17
ram:00077bf6  cmp r0,r17
ram:00077bf8  be 0x00077c9a
ram:00077bfa  ld.bu 0x76[r29],r16
ram:00077bfe  cmp r0,r16
ram:00077c00  bne 0x00077c9a
ram:00077c02  mov r29,r6
ram:00077c04  jarl 0x00070e28,lp
ram:00077c08  zxb r10
ram:00077c0a  cmp r0,r10
ram:00077c0c  bne 0x00077c80
ram:00077c0e  ld.h 0x72[r29],r15
ram:00077c12  cmp -0xa,r15
ram:00077c14  bgt 0x00077c32
ram:00077c16  mov 0x0,r19
ram:00077c18  movhi 0x100,r0,r1
ram:00077c1c  st.b r19,0x23b5[r1]
ram:00077c20  movhi 0x100,r0,r14
ram:00077c24  ld.bu 0x23b4[r14],r14
ram:00077c28  cmp r0,r14
ram:00077c2a  be 0x00077c74
ram:00077c2c  st.b r0,0x68[r29]
ram:00077c30  br 0x00077c74
ram:00077c32  LAB_ram_00077c32: ld.h 0x72[r29],r13
ram:00077c36  cmp 0x6,r13
ram:00077c38  bgt 0x00077c5e
ram:00077c3a  movhi 0x100,r0,r12
ram:00077c3e  ld.bu 0x23b5[r12],r12
ram:00077c42  cmp r0,r12
ram:00077c44  be 0x00077c5e
ram:00077c46  ld.bu 0x69[r29],r11
ram:00077c4a  cmp r0,r11
ram:00077c4c  bne 0x00077c74
ram:00077c4e  ld.w 0x30[r29],r10
ram:00077c52  cmp 0x2,r10
ram:00077c54  bne 0x00077c74
ram:00077c56  mov 0x1,r17
ram:00077c58  st.b r17,0x68[r29]
ram:00077c5c  br 0x00077c74
ram:00077c5e  LAB_ram_00077c5e: ld.h 0x72[r29],r16
ram:00077c62  cmp 0xa,r16
ram:00077c64  blt 0x00077c74
ram:00077c66  mov 0x1,r19
ram:00077c68  movhi 0x100,r0,r1
ram:00077c6c  st.b r19,0x23b5[r1]
ram:00077c70  st.b r0,0x68[r29]
ram:00077c74  LAB_ram_00077c74: mov 0x0,r19
ram:00077c76  movhi 0x100,r0,r1
ram:00077c7a  st.b r19,0x23b4[r1]
ram:00077c7e  br 0x00077c9e
ram:00077c80  LAB_ram_00077c80: mov 0x1,r19
ram:00077c82  movhi 0x100,r0,r1
ram:00077c86  st.b r19,0x23b4[r1]
ram:00077c8a  st.b r0,0x68[r29]
ram:00077c8e  mov 0x1,r19
ram:00077c90  movhi 0x100,r0,r1
ram:00077c94  st.b r19,0x23b5[r1]
ram:00077c98  br 0x00077c9e
ram:00077c9a  LAB_ram_00077c9a: st.b r0,0x68[r29]
ram:00077c9e  LAB_ram_00077c9e: mov r28,r15
ram:00077ca0  ld.bu 0x68[r29],r14
ram:00077ca4  cmp r14,r15
ram:00077ca6  be 0x00077cca
ram:00077ca8  ld.bu 0x68[r29],r13
ram:00077cac  cmp r0,r13
ram:00077cae  be 0x00077cbe
ram:00077cb0  movea 0xfd,r0,r6
ram:00077cb4  mov 0x0,r7
ram:00077cb6  mov 0x0,r8
ram:00077cb8  jarl 0x0003a4e6,lp
ram:00077cbc  br 0x00077cca
ram:00077cbe  LAB_ram_00077cbe: movea 0xfe,r0,r6
ram:00077cc2  mov 0x0,r7
ram:00077cc4  mov 0x0,r8
ram:00077cc6  jarl 0x0003a4e6,lp
ram:00077cca  LAB_ram_00077cca: ld.w 0x8[sp],lp
ram:00077cce  ld.w 0x0[sp],r29
ram:00077cd2  ld.w 0x4[sp],r28
ram:00077cd6  add 0xc,sp
ram:00077cd8  jmp [lp]
*/
