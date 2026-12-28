// CWodSpeller_SetText1 @ ram:0008af94  (134 bytes)

/* Text before the value; inferred: read in the code, not tried in the emulator */

void CWodSpeller_SetText1(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if ((param_2 == 0) || (uVar2 == 0)) {
    *(undefined1 *)(param_1 + 0xd4) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((*(byte *)(param_1 + 0xd4) != uVar2) ||
          (iVar1 = memcmp(param_2,param_1 + 0xc,uVar2 << 1), iVar1 != 0)) {
    memcpy(param_1 + 0xc,param_2,uVar2 << 1);
    *(byte *)(param_1 + 0xd4) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008af94  add -0x10,sp
ram:0008af96  st.w lp,0xc[sp]
ram:0008af9a  st.w r27,0x8[sp]
ram:0008af9e  st.w r28,0x4[sp]
ram:0008afa2  st.w r29,0x0[sp]
ram:0008afa6  mov r6,r29
ram:0008afa8  mov r7,r27
ram:0008afaa  mov r8,r28
ram:0008afac  zxb r28
ram:0008afae  cmp r0,r27
ram:0008afb0  be 0x0008aff6
ram:0008afb2  mov r28,r17
ram:0008afb4  cmp r0,r17
ram:0008afb6  bnh 0x0008aff6
ram:0008afb8  ld.bu 0xd4[r29],r16
ram:0008afbc  mov r28,r15
ram:0008afbe  cmp r15,r16
ram:0008afc0  bne 0x0008afd8
ram:0008afc2  mov r27,r6
ram:0008afc4  movea 0xc,r29,r7
ram:0008afc8  mov r28,r13
ram:0008afca  shl 0x1,r13
ram:0008afcc  mov r13,r14
ram:0008afce  mov r14,r8
ram:0008afd0  jarl 0x000b8108,lp
ram:0008afd4  cmp r0,r10
ram:0008afd6  be 0x0008b004
ram:0008afd8  LAB_ram_0008afd8: movea 0xc,r29,r6
ram:0008afdc  mov r27,r7
ram:0008afde  mov r28,r11
ram:0008afe0  shl 0x1,r11
ram:0008afe2  mov r11,r12
ram:0008afe4  mov r12,r8
ram:0008afe6  jarl 0x000a9e48,lp
ram:0008afea  st.b r28,0xd4[r29]
ram:0008afee  mov 0x1,r10
ram:0008aff0  st.b r10,0x8[r29]
ram:0008aff4  br 0x0008b004
ram:0008aff6  LAB_ram_0008aff6: st.b r0,0xd4[r29]
ram:0008affa  st.h r0,0xc[r29]
ram:0008affe  mov 0x1,r17
ram:0008b000  st.b r17,0x8[r29]
ram:0008b004  LAB_ram_0008b004: ld.w 0xc[sp],lp
ram:0008b008  ld.w 0x0[sp],r29
ram:0008b00c  ld.w 0x4[sp],r28
ram:0008b010  ld.w 0x8[sp],r27
ram:0008b014  addi 0x10,sp,sp
ram:0008b018  jmp [lp]
*/
