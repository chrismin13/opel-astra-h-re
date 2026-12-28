// CWodPage_dtor @ ram:0008cd8a  (48 bytes)

/* Destructor */

void CWodPage_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008cd8a  add -0x4,sp
ram:0008cd8c  st.w lp,0x0[sp]
ram:0008cd90  mov r6,r10
ram:0008cd92  cmp r0,r10
ram:0008cd94  be 0x0008cdb2
ram:0008cd96  mov 0xd44f8,r17
ram:0008cd9c  st.w r17,0x0[r10]
ram:0008cda0  st.w r0,0x4[r10]
ram:0008cda4  andi 0x1,r7,r16
ram:0008cda8  cmp r0,r16
ram:0008cdaa  be 0x0008cdb2
ram:0008cdac  mov r10,r6
ram:0008cdae  jarl 0x000afd6e,lp
ram:0008cdb2  LAB_ram_0008cdb2: ld.w 0x0[sp],lp
ram:0008cdb6  add 0x4,sp
ram:0008cdb8  jmp [lp]
*/
