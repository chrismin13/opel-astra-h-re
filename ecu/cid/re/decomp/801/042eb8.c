// DisplayCtrl_dtor @ ram:00042eb8  (84 bytes)

/* Destroys the parts */

void DisplayCtrl_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    BoardTempSensor_dtor(param_1 + 0x2a4,0);
    CidBrightness_dtor(param_1 + 0x1bc,2);
    CFlag_dtor(param_1,2);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00042eb8  add -0xc,sp
ram:00042eba  st.w lp,0x8[sp]
ram:00042ebe  st.w r28,0x4[sp]
ram:00042ec2  st.w r29,0x0[sp]
ram:00042ec6  mov r6,r29
ram:00042ec8  mov r7,r28
ram:00042eca  cmp r0,r29
ram:00042ecc  be 0x00042efc
ram:00042ece  st.w r0,0x4[r29]
ram:00042ed2  movea 0x2a4,r29,r6
ram:00042ed6  mov 0x0,r7
ram:00042ed8  jarl 0x000468de,lp
ram:00042edc  movea 0x1bc,r29,r6
ram:00042ee0  mov 0x2,r7
ram:00042ee2  jarl 0x00046618,lp
ram:00042ee6  mov r29,r6
ram:00042ee8  mov 0x2,r7
ram:00042eea  jarl 0x0004601c,lp
ram:00042eee  andi 0x1,r28,r17
ram:00042ef2  cmp r0,r17
ram:00042ef4  be 0x00042efc
ram:00042ef6  mov r29,r6
ram:00042ef8  jarl 0x000b0c1e,lp
ram:00042efc  LAB_ram_00042efc: ld.w 0x8[sp],lp
ram:00042f00  ld.w 0x0[sp],r29
ram:00042f04  ld.w 0x4[sp],r28
ram:00042f08  add 0xc,sp
ram:00042f0a  jmp [lp]
*/
