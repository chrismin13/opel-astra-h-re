// FUN_ram_0008bce6 @ ram:0008bce6  (138 bytes)

void FUN_ram_0008bce6(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if (((param_2 == 0) || (uVar2 == 0)) || (0xff < uVar2)) {
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((uVar2 != *(byte *)(param_1 + 5)) ||
          (iVar1 = FUN_ram_000bd684(param_2,param_1 + 0x10,uVar2 << 1), iVar1 != 0)) {
    FUN_ram_000abd0e(param_1 + 0x10,param_2,uVar2 << 1);
    *(byte *)(param_1 + 5) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008bce6  add -0x10,sp
ram:0008bce8  st.w lp,0xc[sp]
ram:0008bcec  st.w r27,0x8[sp]
ram:0008bcf0  st.w r28,0x4[sp]
ram:0008bcf4  st.w r29,0x0[sp]
ram:0008bcf8  mov r6,r28
ram:0008bcfa  mov r7,r27
ram:0008bcfc  mov r8,r29
ram:0008bcfe  zxb r29
ram:0008bd00  cmp r0,r27
ram:0008bd02  be 0x0008bd50
ram:0008bd04  mov r29,r17
ram:0008bd06  cmp r0,r17
ram:0008bd08  be 0x0008bd50
ram:0008bd0a  mov r29,r16
ram:0008bd0c  addi -0x100,r16,r0
ram:0008bd10  bc 0x0008bd50
ram:0008bd12  mov r29,r15
ram:0008bd14  ld.bu 0x5[r28],r14
ram:0008bd18  cmp r14,r15
ram:0008bd1a  bne 0x0008bd32
ram:0008bd1c  mov r27,r6
ram:0008bd1e  movea 0x10,r28,r7
ram:0008bd22  mov r29,r12
ram:0008bd24  shl 0x1,r12
ram:0008bd26  mov r12,r13
ram:0008bd28  mov r13,r8
ram:0008bd2a  jarl 0x000bd684,lp
ram:0008bd2e  cmp r0,r10
ram:0008bd30  be 0x0008bd5a
ram:0008bd32  LAB_ram_0008bd32: movea 0x10,r28,r6
ram:0008bd36  mov r27,r7
ram:0008bd38  mov r29,r10
ram:0008bd3a  shl 0x1,r10
ram:0008bd3c  mov r10,r11
ram:0008bd3e  mov r11,r8
ram:0008bd40  jarl 0x000abd0e,lp
ram:0008bd44  st.b r29,0x5[r28]
ram:0008bd48  mov 0x1,r17
ram:0008bd4a  st.b r17,0x8[r28]
ram:0008bd4e  br 0x0008bd5a
ram:0008bd50  LAB_ram_0008bd50: st.b r0,0x5[r28]
ram:0008bd54  mov 0x1,r16
ram:0008bd56  st.b r16,0x8[r28]
ram:0008bd5a  LAB_ram_0008bd5a: ld.w 0xc[sp],lp
ram:0008bd5e  ld.w 0x0[sp],r29
ram:0008bd62  ld.w 0x4[sp],r28
ram:0008bd66  ld.w 0x8[sp],r27
ram:0008bd6a  addi 0x10,sp,sp
ram:0008bd6e  jmp [lp]
*/
