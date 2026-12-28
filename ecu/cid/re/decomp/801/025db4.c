// gw_on_170_timeout @ ram:00025db4  (66 bytes)

/* LS 170 missing or LS-CAN asleep: messages 0x8A and 0xBF n=2 */

void gw_on_170_timeout(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 2;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  cs_post_message(0x8a,0,1);
  return;
}


/* ---- disassembly ----
ram:00025db4  addi -0x14,sp,sp
ram:00025db8  st.w lp,0x10[sp]
ram:00025dbc  movea 0x800,r0,r17
ram:00025dc0  st.h r17,0x8[sp]
ram:00025dc4  mov 0x8,r16
ram:00025dc6  st.w r16,0x4[sp]
ram:00025dca  mov 0x2,r15
ram:00025dcc  st.w r15,0xc[sp]
ram:00025dd0  movea 0x0,sp,r7
ram:00025dd4  movea 0xbf,r0,r6
ram:00025dd8  movea 0x10,r0,r8
ram:00025ddc  jarl 0x00039aae,lp
ram:00025de0  movea 0x8a,r0,r6
ram:00025de4  mov 0x0,r7
ram:00025de6  mov 0x1,r8
ram:00025de8  jarl 0x00039c00,lp
ram:00025dec  ld.w 0x10[sp],lp
ram:00025df0  addi 0x14,sp,sp
ram:00025df4  jmp [lp]
*/
