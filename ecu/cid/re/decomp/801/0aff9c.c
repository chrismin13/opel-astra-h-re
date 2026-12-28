// ListPanelBase_dtor @ ram:000aff9c  (48 bytes)

/* Resets the vtable to D8B64 and frees */

void ListPanelBase_dtor(undefined4 *param_1,uint param_2)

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
ram:000aff9c  add -0x4,sp
ram:000aff9e  st.w lp,0x0[sp]
ram:000affa2  mov r6,r10
ram:000affa4  cmp r0,r10
ram:000affa6  be 0x000affc4
ram:000affa8  mov 0xd5688,r17
ram:000affae  st.w r17,0x0[r10]
ram:000affb2  st.w r0,0x4[r10]
ram:000affb6  andi 0x1,r7,r16
ram:000affba  cmp r0,r16
ram:000affbc  be 0x000affc4
ram:000affbe  mov r10,r6
ram:000affc0  jarl 0x000b0c1e,lp
ram:000affc4  LAB_ram_000affc4: ld.w 0x0[sp],lp
ram:000affc8  add 0x4,sp
ram:000affca  jmp [lp]
*/
