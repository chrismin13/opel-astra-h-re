// FUN_ram_0009b420 @ ram:0009b420  (146 bytes)

void FUN_ram_0009b420(int param_1)

{
  uint uVar1;
  int iVar2;
  int *local_10;
  
  local_10 = (int *)FUN_ram_0006ea52(0x1000);
  if (local_10 != (int *)0x0) {
    uVar1 = FUN_ram_0009eb98(param_1 + 0x80,*local_10);
    iVar2 = FUN_ram_0009e624(param_1 + 0x62e8,(uVar1 & 0xffff) + *local_10);
    uVar1 = (uVar1 & 0xffff) + iVar2;
    if ((uVar1 & 0xffff) == 0) {
      FUN_ram_0006eaca(local_10);
    }
    else {
      *(short *)(local_10 + 1) = (short)uVar1;
      cs_post_message(0x76,&local_10,4);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009b420  add -0x10,sp
ram:0009b422  st.w lp,0xc[sp]
ram:0009b426  st.w r28,0x8[sp]
ram:0009b42a  st.w r29,0x4[sp]
ram:0009b42e  mov r6,r28
ram:0009b430  mov 0x0,r29
ram:0009b432  movea 0x1000,r0,r6
ram:0009b436  jarl 0x0006ea52,lp
ram:0009b43a  st.w r10,0x0[sp]
ram:0009b43e  ld.w 0x0[sp],r17
ram:0009b442  cmp r0,r17
ram:0009b444  be 0x0009b4a0
ram:0009b446  movea 0x80,r28,r6
ram:0009b44a  ld.w 0x0[sp],r16
ram:0009b44e  ld.w 0x0[r16],r14
ram:0009b452  mov r29,r15
ram:0009b454  add r14,r15
ram:0009b456  mov r15,r7
ram:0009b458  jarl 0x0009eb98,lp
ram:0009b45c  add r10,r29
ram:0009b45e  zxh r29
ram:0009b460  movea 0x62e8,r28,r6
ram:0009b464  ld.w 0x0[sp],r13
ram:0009b468  ld.w 0x0[r13],r11
ram:0009b46c  mov r29,r12
ram:0009b46e  add r11,r12
ram:0009b470  mov r12,r7
ram:0009b472  jarl 0x0009e624,lp
ram:0009b476  add r10,r29
ram:0009b478  zxh r29
ram:0009b47a  mov r29,r10
ram:0009b47c  cmp r0,r10
ram:0009b47e  be 0x0009b498
ram:0009b480  ld.w 0x0[sp],r17
ram:0009b484  st.h r29,0x4[r17]
ram:0009b488  movea 0x0,sp,r7
ram:0009b48c  movea 0x76,r0,r6
ram:0009b490  mov 0x4,r8
ram:0009b492  jarl 0x0003a250,lp
ram:0009b496  br 0x0009b4a0
ram:0009b498  LAB_ram_0009b498: ld.w 0x0[sp],r6
ram:0009b49c  jarl 0x0006eaca,lp
ram:0009b4a0  LAB_ram_0009b4a0: ld.w 0xc[sp],lp
ram:0009b4a4  ld.w 0x4[sp],r29
ram:0009b4a8  ld.w 0x8[sp],r28
ram:0009b4ac  addi 0x10,sp,sp
ram:0009b4b0  jmp [lp]
*/
