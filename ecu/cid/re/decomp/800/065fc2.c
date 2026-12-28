// CStartPicture_ctor @ ram:00065fc2  (118 bytes)

/* builds the object, start values */

int CStartPicture_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x9c), param_1 != 0)) {
    CPanel_ctor_copy_e(param_1);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x72) = 0xff;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cdac0;
    TimerObj_ctor(param_1 + 0x7c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00065fc2  add -0x8,sp
ram:00065fc4  st.w lp,0x4[sp]
ram:00065fc8  st.w r29,0x0[sp]
ram:00065fcc  mov r6,r29
ram:00065fce  cmp r0,r29
ram:00065fd0  bne 0x00065fe0
ram:00065fd2  movea 0x9c,r0,r6
ram:00065fd6  jarl 0x000afbec,lp
ram:00065fda  mov r10,r29
ram:00065fdc  cmp r0,r29
ram:00065fde  be 0x0006602a
ram:00065fe0  LAB_ram_00065fe0: mov r29,r6
ram:00065fe2  jarl 0x00065f6e,lp
ram:00065fe6  st.w r0,0x78[r29]
ram:00065fea  st.b r0,0x68[r29]
ram:00065fee  mov 0x1,r16
ram:00065ff0  st.b r16,0x69[r29]
ram:00065ff4  st.b r0,0x6a[r29]
ram:00065ff8  st.w r0,0x6c[r29]
ram:00065ffc  st.b r0,0x70[r29]
ram:00066000  st.b r0,0xd[r29]
ram:00066004  st.b r0,0x73[r29]
ram:00066008  st.b r0,0x71[r29]
ram:0006600c  st.b r0,0x74[r29]
ram:00066010  movea 0xff,r0,r15
ram:00066014  st.b r15,0x72[r29]
ram:00066018  mov 0xcdac0,r14
ram:0006601e  st.w r14,0x2c[r29]
ram:00066022  movea 0x7c,r29,r6
ram:00066026  jarl 0x00038494,lp
ram:0006602a  LAB_ram_0006602a: mov r29,r10
ram:0006602c  ld.w 0x0[sp],r29
ram:00066030  ld.w 0x4[sp],lp
ram:00066034  add 0x8,sp
ram:00066036  jmp [lp]
*/
