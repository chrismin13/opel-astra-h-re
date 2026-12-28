// FUN_ram_00082e10 @ ram:00082e10  (248 bytes)

void FUN_ram_00082e10(int param_1)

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
  DAT_ram_01044eea = DAT_ram_01044eea & 0xcf | cVar1 << 4;
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_10);
  DAT_ram_01044ee9 = DAT_ram_01044ee9 & 0xfd | (iVar2 == 0) << 1;
  FUN_ram_000193fe((*(uint *)(param_1 + 0x70) & 0x7fff) << 1);
  DAT_ram_01044ee9 = DAT_ram_01044ee9 & 0xfe | iVar2 == 0;
  return;
}


/* ---- disassembly ----
ram:00082e10  add -0x10,sp
ram:00082e12  st.w lp,0xc[sp]
ram:00082e16  st.w r28,0x8[sp]
ram:00082e1a  st.w r29,0x4[sp]
ram:00082e1e  mov r6,r29
ram:00082e20  mov 0x0,r9
ram:00082e22  movea 0x544,r29,r16
ram:00082e26  addi 0x8,r16,r17
ram:00082e2a  ld.bu 0x5[r17],r15
ram:00082e2e  cmp r0,r15
ram:00082e30  be 0x00082e46
ram:00082e32  movea 0x544,r29,r13
ram:00082e36  addi 0x8,r13,r14
ram:00082e3a  ld.w 0x0[r14],r12
ram:00082e3e  cmp r0,r12
ram:00082e40  be 0x00082e46
ram:00082e42  mov 0x1,r9
ram:00082e44  br 0x00082e58
ram:00082e46  LAB_ram_00082e46: ld.bu 0x549[r29],r11
ram:00082e4a  cmp r0,r11
ram:00082e4c  be 0x00082e58
ram:00082e4e  ld.w 0x544[r29],r10
ram:00082e52  cmp r0,r10
ram:00082e54  be 0x00082e58
ram:00082e56  mov 0x1,r9
ram:00082e58  LAB_ram_00082e58: mov r9,r17
ram:00082e5a  movhi 0x104,r0,r16
ram:00082e5e  ld.b 0x4eea[r16],r16
ram:00082e62  movea 0xcf,r0,r18
ram:00082e66  and r18,r16
ram:00082e68  andi 0x3,r17,r15
ram:00082e6c  shl 0x4,r15
ram:00082e6e  or r15,r16
ram:00082e70  movhi 0x104,r0,r1
ram:00082e74  st.b r16,0x4eea[r1]
ram:00082e78  mov 0x0,r28
ram:00082e7a  ld.w 0x64[r29],r10
ram:00082e7e  addi 0x20,r10,r10
ram:00082e82  ld.h 0x0[r10],r13
ram:00082e86  mov r13,r14
ram:00082e88  add r29,r14
ram:00082e8a  mov r14,r6
ram:00082e8c  movea 0x0,sp,r7
ram:00082e90  ld.w 0x4[r10],r12
ram:00082e94  mov 0x82e9c,lp
ram:00082e9a  jmp [r12]
ram:00082e9c  cmp r0,r10
ram:00082e9e  bne 0x00082ea2
ram:00082ea0  mov 0x1,r28
ram:00082ea2  LAB_ram_00082ea2: mov r28,r11
ram:00082ea4  movhi 0x104,r0,r10
ram:00082ea8  ld.b 0x4ee9[r10],r10
ram:00082eac  movea 0xfd,r0,r18
ram:00082eb0  and r18,r10
ram:00082eb2  andi 0x1,r11,r17
ram:00082eb6  shl 0x1,r17
ram:00082eb8  or r17,r10
ram:00082eba  movhi 0x104,r0,r1
ram:00082ebe  st.b r10,0x4ee9[r1]
ram:00082ec2  ld.w 0x70[r29],r16
ram:00082ec6  mov r16,r15
ram:00082ec8  shl 0x1,r15
ram:00082eca  mov r15,r16
ram:00082ecc  mov r16,r14
ram:00082ece  zxh r14
ram:00082ed0  mov r14,r13
ram:00082ed2  mov r13,r6
ram:00082ed4  jarl 0x000193fe,lp
ram:00082ed8  mov r28,r12
ram:00082eda  movhi 0x104,r0,r11
ram:00082ede  ld.b 0x4ee9[r11],r11
ram:00082ee2  movea 0xfe,r0,r18
ram:00082ee6  and r18,r11
ram:00082ee8  andi 0x1,r12,r10
ram:00082eec  or r10,r11
ram:00082eee  movhi 0x104,r0,r1
ram:00082ef2  st.b r11,0x4ee9[r1]
ram:00082ef6  ld.w 0xc[sp],lp
ram:00082efa  ld.w 0x4[sp],r29
ram:00082efe  ld.w 0x8[sp],r28
ram:00082f02  addi 0x10,sp,sp
ram:00082f06  jmp [lp]
*/
