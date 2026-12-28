// FUN_ram_0008e67e @ ram:0008e67e  (48 bytes)

void FUN_ram_0008e67e(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008e67e  add -0x4,sp
ram:0008e680  st.w lp,0x0[sp]
ram:0008e684  mov r6,r10
ram:0008e686  cmp r0,r10
ram:0008e688  be 0x0008e6a6
ram:0008e68a  mov 0xd8b64,r17
ram:0008e690  st.w r17,0x0[r10]
ram:0008e694  st.w r0,0x4[r10]
ram:0008e698  andi 0x1,r7,r16
ram:0008e69c  cmp r0,r16
ram:0008e69e  be 0x0008e6a6
ram:0008e6a0  mov r10,r6
ram:0008e6a2  jarl 0x000b5428,lp
ram:0008e6a6  LAB_ram_0008e6a6: ld.w 0x0[sp],lp
ram:0008e6aa  add 0x4,sp
ram:0008e6ac  jmp [lp]
*/
