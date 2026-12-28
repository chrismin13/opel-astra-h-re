// FUN_ram_000bbd38 @ ram:000bbd38  (62 bytes)

bool FUN_ram_000bbd38(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [2];
  undefined1 *puStack_8;
  
  puStack_8 = (undefined1 *)&local_18;
  iVar1 = (int)DAT_ram_01045932;
  if (iVar1 != 0) {
    auStack_10[0] = 0xe;
    local_18 = param_1;
    uStack_14 = param_2;
    FUN_ram_000bc03c(iVar1,auStack_10);
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000bbd38  addi -0x18,sp,sp
ram:000bbd3c  st.w lp,0x14[sp]
ram:000bbd40  mov r6,r11
ram:000bbd42  movhi 0x104,r0,r6
ram:000bbd46  ld.h 0x5932[r6],r6
ram:000bbd4a  mov 0x0,r10
ram:000bbd4c  cmp r0,r6
ram:000bbd4e  be 0x000bbd6c
ram:000bbd50  st.w r11,0x0[sp]
ram:000bbd54  st.w r7,0x4[sp]
ram:000bbd58  mov 0xe,r16
ram:000bbd5a  st.w r16,0x8[sp]
ram:000bbd5e  st.w sp,0x10[sp]
ram:000bbd62  movea 0x8,sp,r7
ram:000bbd66  jarl 0x000bc03c,lp
ram:000bbd6a  mov 0x1,r10
ram:000bbd6c  LAB_ram_000bbd6c: ld.w 0x14[sp],lp
ram:000bbd70  addi 0x18,sp,sp
ram:000bbd74  jmp [lp]
*/
