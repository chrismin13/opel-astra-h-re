// FUN_ram_000bae38 @ ram:000bae38  (126 bytes)

void FUN_ram_000bae38(short param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  if (iVar4 != 0) {
    iVar1 = FUN_ram_000bb8f4(iVar4);
    iVar2 = FUN_ram_000bcb10(iVar4);
    if (iVar2 != 0) {
      uVar3 = FUN_ram_000baf0a(iVar4);
      iVar4 = FUN_ram_000bb8f4(uVar3);
      iVar2 = FUN_ram_000bb8f4(iVar2);
      *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(iVar1 + 0x1a);
      *(undefined2 *)(iVar1 + 0x1a) = *(undefined2 *)(iVar4 + 0x18);
      *(short *)(iVar4 + 0x18) = param_1;
      FUN_ram_000b999e(iVar1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000bae38  addi -0x14,sp,sp
ram:000bae3c  st.w lp,0x10[sp]
ram:000bae40  st.w r26,0xc[sp]
ram:000bae44  st.w r27,0x8[sp]
ram:000bae48  st.w r28,0x4[sp]
ram:000bae4c  st.w r29,0x0[sp]
ram:000bae50  mov r6,r29
ram:000bae52  shl 0x10,r29
ram:000bae54  sar 0x10,r29
ram:000bae56  be 0x000bae9c
ram:000bae58  mov r29,r6
ram:000bae5a  jarl 0x000bb8f4,lp
ram:000bae5e  mov r10,r28
ram:000bae60  mov r29,r6
ram:000bae62  jarl 0x000bcb10,lp
ram:000bae66  mov r10,r27
ram:000bae68  cmp r0,r27
ram:000bae6a  be 0x000bae9c
ram:000bae6c  mov r29,r6
ram:000bae6e  jarl 0x000baf0a,lp
ram:000bae72  mov r10,r6
ram:000bae74  jarl 0x000bb8f4,lp
ram:000bae78  mov r10,r26
ram:000bae7a  mov r27,r6
ram:000bae7c  jarl 0x000bb8f4,lp
ram:000bae80  mov r10,r11
ram:000bae82  ld.h 0x1a[r28],r10
ram:000bae86  st.h r10,0x1a[r11]
ram:000bae8a  ld.h 0x18[r26],r17
ram:000bae8e  mov r28,r6
ram:000bae90  st.h r17,0x1a[r28]
ram:000bae94  st.h r29,0x18[r26]
ram:000bae98  jarl 0x000b999e,lp
ram:000bae9c  LAB_ram_000bae9c: ld.w 0xc[sp],r26
ram:000baea0  ld.w 0x8[sp],r27
ram:000baea4  ld.w 0x4[sp],r28
ram:000baea8  ld.w 0x0[sp],r29
ram:000baeac  ld.w 0x10[sp],lp
ram:000baeb0  addi 0x14,sp,sp
ram:000baeb4  jmp [lp]
*/
