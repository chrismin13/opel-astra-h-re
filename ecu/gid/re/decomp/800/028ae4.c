// FUN_ram_00028ae4 @ ram:00028ae4  (222 bytes)

byte * FUN_ram_00028ae4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_01045058 & 1;
  bVar4 = DAT_ram_01045a23 & 0x40;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459ca >> 6;
  *param_2 = (byte)(((uint)DAT_ram_01045044 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028ae4  mov 0x0,r9
ram:00028ae6  movhi 0x104,r0,r17
ram:00028aea  ld.bu 0x5058[r17],r17
ram:00028aee  andi 0x1,r17,r17
ram:00028af2  mov r17,r10
ram:00028af4  mov r10,r16
ram:00028af6  cmp r0,r16
ram:00028af8  be 0x00028afe
ram:00028afa  mov 0x0,r10
ram:00028afc  br 0x00028b00
ram:00028afe  LAB_ram_00028afe: mov 0x1,r10
ram:00028b00  LAB_ram_00028b00: mov r9,r15
ram:00028b02  movea 0xef,r0,r18
ram:00028b06  and r18,r15
ram:00028b08  andi 0x1,r10,r14
ram:00028b0c  shl 0x4,r14
ram:00028b0e  or r14,r15
ram:00028b10  mov r15,r9
ram:00028b12  zxb r9
ram:00028b14  mov 0x1045a0f,r12
ram:00028b1a  addi 0x14,r12,r13
ram:00028b1e  ld.bu 0x0[r13],r10
ram:00028b22  andi 0x40,r10,r11
ram:00028b26  cmp r0,r11
ram:00028b28  be 0x00028b2e
ram:00028b2a  mov 0x1,r10
ram:00028b2c  br 0x00028b30
ram:00028b2e  LAB_ram_00028b2e: mov 0x0,r10
ram:00028b30  LAB_ram_00028b30: mov r9,r17
ram:00028b32  movea 0xfd,r0,r18
ram:00028b36  and r18,r17
ram:00028b38  andi 0x1,r10,r16
ram:00028b3c  shl 0x1,r16
ram:00028b3e  or r16,r17
ram:00028b40  mov r17,r9
ram:00028b42  zxb r9
ram:00028b44  movhi 0x104,r0,r14
ram:00028b48  ld.bu 0x5a08[r14],r14
ram:00028b4c  mov r14,r15
ram:00028b4e  shr 0x5,r15
ram:00028b50  mov r15,r13
ram:00028b52  zxb r13
ram:00028b54  andi 0x1,r13,r12
ram:00028b58  cmp r0,r12
ram:00028b5a  setfe r10
ram:00028b5e  mov r9,r11
ram:00028b60  movea 0xdf,r0,r18
ram:00028b64  and r18,r11
ram:00028b66  andi 0x1,r10,r10
ram:00028b6a  shl 0x5,r10
ram:00028b6c  or r10,r11
ram:00028b6e  mov r11,r9
ram:00028b70  zxb r9
ram:00028b72  mov 0x10459b6,r16
ram:00028b78  addi 0x14,r16,r17
ram:00028b7c  ld.bu 0x0[r17],r14
ram:00028b80  mov r14,r15
ram:00028b82  shr 0x6,r15
ram:00028b84  mov r15,r13
ram:00028b86  zxb r13
ram:00028b88  andi 0x1,r13,r12
ram:00028b8c  cmp r0,r12
ram:00028b8e  setfe r10
ram:00028b92  mov r9,r11
ram:00028b94  movea 0xfe,r0,r18
ram:00028b98  and r18,r11
ram:00028b9a  andi 0x1,r10,r10
ram:00028b9e  or r10,r11
ram:00028ba0  mov r11,r9
ram:00028ba2  zxb r9
ram:00028ba4  movhi 0x104,r0,r17
ram:00028ba8  ld.bu 0x5044[r17],r17
ram:00028bac  mov r17,r16
ram:00028bae  shl 0x1e,r16
ram:00028bb0  shr 0x1f,r16
ram:00028bb2  mov r16,r17
ram:00028bb4  st.b r17,0x0[r7]
ram:00028bb8  st.b r9,0x0[r6]
ram:00028bbc  mov r6,r11
ram:00028bbe  mov r11,r10
ram:00028bc0  jmp [lp]
*/
