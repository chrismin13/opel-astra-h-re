// FUN_ram_0006ef52 @ ram:0006ef52  (102 bytes)

void FUN_ram_0006ef52(int param_1)

{
  int iVar1;
  int local_8;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x10) = DAT_ram_01045708;
    local_8 = param_1;
    iVar1 = FUN_ram_0003a3a2(0x31,&local_8,4);
    if (iVar1 == 0) {
      FUN_ram_0006eaca(local_8);
      FUN_ram_0002ea64(DAT_ram_01029edc,1);
      log_printf("ProcessWodInd: CS_PostMessage returns false\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006ef52  add -0x8,sp
ram:0006ef54  st.w lp,0x4[sp]
ram:0006ef58  st.w r6,0x0[sp]
ram:0006ef5c  ld.w 0x0[sp],r17
ram:0006ef60  cmp r0,r17
ram:0006ef62  be 0x0006efb0
ram:0006ef64  ld.w 0x0[sp],r16
ram:0006ef68  mov 0x1,r15
ram:0006ef6a  st.w r15,0xc[r16]
ram:0006ef6e  ld.w 0x0[sp],r14
ram:0006ef72  movhi 0x104,r0,r13
ram:0006ef76  ld.w 0x5708[r13],r13
ram:0006ef7a  st.w r13,0x10[r14]
ram:0006ef7e  movea 0x0,sp,r7
ram:0006ef82  movea 0x31,r0,r6
ram:0006ef86  mov 0x4,r8
ram:0006ef88  jarl 0x0003a3a2,lp
ram:0006ef8c  cmp r0,r10
ram:0006ef8e  bne 0x0006efb0
ram:0006ef90  ld.w 0x0[sp],r6
ram:0006ef94  jarl 0x0006eaca,lp
ram:0006ef98  movhi 0x103,r0,r6
ram:0006ef9c  ld.w -0x6124[r6],r6
ram:0006efa0  mov 0x1,r7
ram:0006efa2  jarl 0x0002ea64,lp
ram:0006efa6  mov 0xd3fa2,r6
ram:0006efac  jarl 0x0002eac0,lp
ram:0006efb0  LAB_ram_0006efb0: ld.w 0x4[sp],lp
ram:0006efb4  add 0x8,sp
ram:0006efb6  jmp [lp]
*/
