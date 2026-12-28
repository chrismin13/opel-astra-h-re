// FUN_ram_0000af22 @ ram:0000af22  (196 bytes)

void FUN_ram_0000af22(int param_1)

{
  short sVar1;
  uint uVar2;
  
  *(undefined4 *)(&DAT_ram_01044e80 + param_1 * 4) = 0;
  sVar1 = (short)param_1;
  for (uVar2 = (uint)*(ushort *)(&DAT_ram_000c1368 + sVar1 * 0x98);
      (int)uVar2 < (int)(uint)*(ushort *)(&DAT_ram_000c1370 + sVar1 * 0x98); uVar2 = uVar2 + 1) {
    if ((((&DAT_ram_01044e14)[param_1 * 4] & 0x10) != 0) && ((&DAT_ram_01045937)[uVar2] != '\0')) {
      (*(code *)(&PTR_FUN_ram_00011094_ram_000c13d8)[sVar1 * 0x26])(uVar2 & 0xffff);
    }
    (&DAT_ram_01045937)[uVar2] = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0000af22  add -0xc,sp
ram:0000af24  st.w lp,0x8[sp]
ram:0000af28  st.w r28,0x4[sp]
ram:0000af2c  st.w r29,0x0[sp]
ram:0000af30  mov r6,r28
ram:0000af32  mov r28,r16
ram:0000af34  shl 0x2,r16
ram:0000af36  mov r16,r17
ram:0000af38  mov 0x1044e80,r14
ram:0000af3e  mov r17,r15
ram:0000af40  add r14,r15
ram:0000af42  st.w r0,0x0[r15]
ram:0000af46  mov r28,r13
ram:0000af48  sxh r13
ram:0000af4a  mulhi 0x98,r13,r12
ram:0000af4e  mov 0xc1348,r10
ram:0000af54  mov r12,r11
ram:0000af56  add r10,r11
ram:0000af58  ld.hu 0x20[r11],r29
ram:0000af5c  br 0x0000afbc
ram:0000af5e  LAB_ram_0000af5e: mov r28,r16
ram:0000af60  shl 0x2,r16
ram:0000af62  mov r16,r17
ram:0000af64  mov 0x1044e14,r14
ram:0000af6a  mov r17,r15
ram:0000af6c  add r14,r15
ram:0000af6e  tst1 0x4,0x0[r15]
ram:0000af72  be 0x0000afac
ram:0000af74  mov 0x1045937,r12
ram:0000af7a  mov r29,r13
ram:0000af7c  add r12,r13
ram:0000af7e  ld.bu 0x0[r13],r11
ram:0000af82  cmp r0,r11
ram:0000af84  be 0x0000afac
ram:0000af86  mov r28,r10
ram:0000af88  sxh r10
ram:0000af8a  mulhi 0x98,r10,r10
ram:0000af8e  mov 0xc1348,r12
ram:0000af94  mov r10,r11
ram:0000af96  add r12,r11
ram:0000af98  mov r29,r10
ram:0000af9a  zxh r10
ram:0000af9c  mov r10,r17
ram:0000af9e  mov r17,r6
ram:0000afa0  ld.w 0x90[r11],r16
ram:0000afa4  mov 0xafac,lp
ram:0000afaa  jmp [r16]
ram:0000afac  LAB_ram_0000afac: mov 0x1045937,r14
ram:0000afb2  mov r29,r15
ram:0000afb4  add r14,r15
ram:0000afb6  st.b r0,0x0[r15]
ram:0000afba  add 0x1,r29
ram:0000afbc  LAB_ram_0000afbc: mov r28,r13
ram:0000afbe  sxh r13
ram:0000afc0  mulhi 0x98,r13,r12
ram:0000afc4  mov 0xc1348,r10
ram:0000afca  mov r12,r11
ram:0000afcc  add r10,r11
ram:0000afce  ld.hu 0x28[r11],r17
ram:0000afd2  cmp r17,r29
ram:0000afd4  blt 0x0000af5e
ram:0000afd6  ld.w 0x8[sp],lp
ram:0000afda  ld.w 0x0[sp],r29
ram:0000afde  ld.w 0x4[sp],r28
ram:0000afe2  add 0xc,sp
ram:0000afe4  jmp [lp]
*/
