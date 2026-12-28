// CTyrePressurePage_dtor @ ram:00078090  (48 bytes)

/* Destructor */

void CTyrePressurePage_dtor(undefined4 *param_1,uint param_2)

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
ram:00078090  add -0x4,sp
ram:00078092  st.w lp,0x0[sp]
ram:00078096  mov r6,r10
ram:00078098  cmp r0,r10
ram:0007809a  be 0x000780b8
ram:0007809c  mov 0xd5688,r17
ram:000780a2  st.w r17,0x0[r10]
ram:000780a6  st.w r0,0x4[r10]
ram:000780aa  andi 0x1,r7,r16
ram:000780ae  cmp r0,r16
ram:000780b0  be 0x000780b8
ram:000780b2  mov r10,r6
ram:000780b4  jarl 0x000b0c1e,lp
ram:000780b8  LAB_ram_000780b8: ld.w 0x0[sp],lp
ram:000780bc  add 0x4,sp
ram:000780be  jmp [lp]
*/
