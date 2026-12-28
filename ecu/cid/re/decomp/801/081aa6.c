// CRange_PublishToCan @ ram:00081aa6  (248 bytes)

/* MS frame buffer 1044ee8: range, warning flag, invalid flag */

void CRange_PublishToCan(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_10 [4];
  
  cVar1 = '\0';
  if ((*(char *)(param_1 + 0x551) == '\0') || (*(int *)(param_1 + 0x54c) == 0)) {
    if ((*(char *)(param_1 + 0x549) != '\0') && (*(int *)(param_1 + 0x544) != 0)) {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\x01';
  }
  DAT_ram_010d49de = DAT_ram_010d49de & 0xcf | cVar1 << 4;
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_10);
  DAT_ram_010d49dd = DAT_ram_010d49dd & 0xfd | (iVar2 == 0) << 1;
  raw_4ee_b2_3_set((*(uint *)(param_1 + 0x70) & 0x7fff) << 1);
  DAT_ram_010d49dd = DAT_ram_010d49dd & 0xfe | iVar2 == 0;
  return;
}


/* ---- disassembly ----
ram:00081aa6  add -0x10,sp
ram:00081aa8  st.w lp,0xc[sp]
ram:00081aac  st.w r28,0x8[sp]
ram:00081ab0  st.w r29,0x4[sp]
ram:00081ab4  mov r6,r29
ram:00081ab6  mov 0x0,r9
ram:00081ab8  movea 0x544,r29,r16
ram:00081abc  addi 0x8,r16,r17
ram:00081ac0  ld.bu 0x5[r17],r15
ram:00081ac4  cmp r0,r15
ram:00081ac6  be 0x00081adc
ram:00081ac8  movea 0x544,r29,r13
ram:00081acc  addi 0x8,r13,r14
ram:00081ad0  ld.w 0x0[r14],r12
ram:00081ad4  cmp r0,r12
ram:00081ad6  be 0x00081adc
ram:00081ad8  mov 0x1,r9
ram:00081ada  br 0x00081aee
ram:00081adc  LAB_ram_00081adc: ld.bu 0x549[r29],r11
ram:00081ae0  cmp r0,r11
ram:00081ae2  be 0x00081aee
ram:00081ae4  ld.w 0x544[r29],r10
ram:00081ae8  cmp r0,r10
ram:00081aea  be 0x00081aee
ram:00081aec  mov 0x1,r9
ram:00081aee  LAB_ram_00081aee: mov r9,r17
ram:00081af0  movhi 0x10d,r0,r16
ram:00081af4  ld.b 0x49de[r16],r16
ram:00081af8  movea 0xcf,r0,r18
ram:00081afc  and r18,r16
ram:00081afe  andi 0x3,r17,r15
ram:00081b02  shl 0x4,r15
ram:00081b04  or r15,r16
ram:00081b06  movhi 0x10d,r0,r1
ram:00081b0a  st.b r16,0x49de[r1]
ram:00081b0e  mov 0x0,r28
ram:00081b10  ld.w 0x64[r29],r10
ram:00081b14  addi 0x20,r10,r10
ram:00081b18  ld.h 0x0[r10],r13
ram:00081b1c  mov r13,r14
ram:00081b1e  add r29,r14
ram:00081b20  mov r14,r6
ram:00081b22  movea 0x0,sp,r7
ram:00081b26  ld.w 0x4[r10],r12
ram:00081b2a  mov 0x81b32,lp
ram:00081b30  jmp [r12]
ram:00081b32  cmp r0,r10
ram:00081b34  bne 0x00081b38
ram:00081b36  mov 0x1,r28
ram:00081b38  LAB_ram_00081b38: mov r28,r11
ram:00081b3a  movhi 0x10d,r0,r10
ram:00081b3e  ld.b 0x49dd[r10],r10
ram:00081b42  movea 0xfd,r0,r18
ram:00081b46  and r18,r10
ram:00081b48  andi 0x1,r11,r17
ram:00081b4c  shl 0x1,r17
ram:00081b4e  or r17,r10
ram:00081b50  movhi 0x10d,r0,r1
ram:00081b54  st.b r10,0x49dd[r1]
ram:00081b58  ld.w 0x70[r29],r16
ram:00081b5c  mov r16,r15
ram:00081b5e  shl 0x1,r15
ram:00081b60  mov r15,r16
ram:00081b62  mov r16,r14
ram:00081b64  zxh r14
ram:00081b66  mov r14,r13
ram:00081b68  mov r13,r6
ram:00081b6a  jarl 0x000194a6,lp
ram:00081b6e  mov r28,r12
ram:00081b70  movhi 0x10d,r0,r11
ram:00081b74  ld.b 0x49dd[r11],r11
ram:00081b78  movea 0xfe,r0,r18
ram:00081b7c  and r18,r11
ram:00081b7e  andi 0x1,r12,r10
ram:00081b82  or r10,r11
ram:00081b84  movhi 0x10d,r0,r1
ram:00081b88  st.b r11,0x49dd[r1]
ram:00081b8c  ld.w 0xc[sp],lp
ram:00081b90  ld.w 0x4[sp],r29
ram:00081b94  ld.w 0x8[sp],r28
ram:00081b98  addi 0x10,sp,sp
ram:00081b9c  jmp [lp]
*/
