// FUN_ram_000bcd4e @ ram:000bcd4e  (50 bytes)

void FUN_ram_000bcd4e(void)

{
  undefined4 local_10 [3];
  
  if (DAT_ram_01046260 != 0) {
    local_10[0] = 0x18;
    FUN_ram_000b9ab6((int)DAT_ram_01046260,local_10);
    DAT_ram_01046260 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000bcd4e  add -0x10,sp
ram:000bcd50  st.w lp,0xc[sp]
ram:000bcd54  movhi 0x104,r0,r6
ram:000bcd58  ld.h 0x6260[r6],r6
ram:000bcd5c  cmp r0,r6
ram:000bcd5e  be 0x000bcd76
ram:000bcd60  movea 0x18,r0,r16
ram:000bcd64  st.w r16,0x0[sp]
ram:000bcd68  mov sp,r7
ram:000bcd6a  jarl 0x000b9ab6,lp
ram:000bcd6e  movhi 0x104,r0,r1
ram:000bcd72  st.h r0,0x6260[r1]
ram:000bcd76  LAB_ram_000bcd76: ld.w 0xc[sp],lp
ram:000bcd7a  addi 0x10,sp,sp
ram:000bcd7e  jmp [lp]
*/
