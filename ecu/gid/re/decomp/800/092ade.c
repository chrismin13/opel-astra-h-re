// FUN_ram_00092ade @ ram:00092ade  (168 bytes)

void FUN_ram_00092ade(int param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  if ((param_2 & 2) != 0) {
    if (*(char *)(param_1 + 0x2188) == '\0') {
      uVar2 = FuMain_get();
      FUN_ram_00090164(uVar2);
    }
    uVar2 = FUN_ram_0009e864();
    bVar1 = FUN_ram_0009e930(uVar2);
    DAT_ram_01044f06 = DAT_ram_01044f06 & 0xf0 | bVar1 & 0xf;
    FUN_ram_000120a4(0xb);
    if ((param_2 & 6) != 6) {
      DAT_ram_01044f06 = DAT_ram_01044f06 & 0x7f | ~(DAT_ram_01044f06 >> 7) << 7;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00092ade  add -0x8,sp
ram:00092ae0  st.w lp,0x4[sp]
ram:00092ae4  st.w r29,0x0[sp]
ram:00092ae8  mov r7,r29
ram:00092aea  zxh r29
ram:00092aec  mov r29,r17
ram:00092aee  andi 0x2,r17,r16
ram:00092af2  cmp r0,r16
ram:00092af4  be 0x00092b7a
ram:00092af6  ld.bu 0x2188[r6],r15
ram:00092afa  cmp r0,r15
ram:00092afc  bne 0x00092b08
ram:00092afe  jarl 0x00092770,lp
ram:00092b02  mov r10,r6
ram:00092b04  jarl 0x00090164,lp
ram:00092b08  LAB_ram_00092b08: jarl 0x0009e864,lp
ram:00092b0c  mov r10,r6
ram:00092b0e  jarl 0x0009e930,lp
ram:00092b12  zxb r10
ram:00092b14  mov r10,r11
ram:00092b16  movhi 0x104,r0,r10
ram:00092b1a  ld.b 0x4f06[r10],r10
ram:00092b1e  movea 0xf0,r0,r18
ram:00092b22  and r18,r10
ram:00092b24  andi 0xf,r11,r11
ram:00092b28  or r11,r10
ram:00092b2a  movhi 0x104,r0,r1
ram:00092b2e  st.b r10,0x4f06[r1]
ram:00092b32  mov 0xb,r6
ram:00092b34  jarl 0x000120a4,lp
ram:00092b38  mov r29,r14
ram:00092b3a  andi 0x6,r14,r13
ram:00092b3e  cmp 0x6,r13
ram:00092b40  be 0x00092b7a
ram:00092b42  mov 0x0,r10
ram:00092b44  movhi 0x104,r0,r12
ram:00092b48  ld.bu 0x4f06[r12],r12
ram:00092b4c  mov r12,r11
ram:00092b4e  shl 0x18,r11
ram:00092b50  shr 0x1f,r11
ram:00092b52  mov r11,r12
ram:00092b54  mov r12,r10
ram:00092b56  not r10,r17
ram:00092b58  andi 0x1,r17,r16
ram:00092b5c  movhi 0x104,r0,r15
ram:00092b60  ld.b 0x4f06[r15],r15
ram:00092b64  movea 0x7f,r0,r18
ram:00092b68  and r18,r15
ram:00092b6a  andi 0x1,r16,r14
ram:00092b6e  shl 0x7,r14
ram:00092b70  or r14,r15
ram:00092b72  movhi 0x104,r0,r1
ram:00092b76  st.b r15,0x4f06[r1]
ram:00092b7a  LAB_ram_00092b7a: ld.w 0x4[sp],lp
ram:00092b7e  ld.w 0x0[sp],r29
ram:00092b82  add 0x8,sp
ram:00092b84  jmp [lp]
*/
