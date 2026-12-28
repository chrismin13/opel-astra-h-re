// nm_on_remote_vn @ ram:00024334  (346 bytes)

/* Ring token asks for LS networks: messages 0x88/0x89 */

void nm_on_remote_vn(byte param_1)

{
  undefined1 uStack_a;
  undefined1 local_9;
  
  log_printf_to(DAT_ram_010d3fdc,4,"RemoteChanged vbus bits =  %x",param_1);
  if ((param_1 & 1) == 0) {
    uStack_a = 7;
    local_9 = 0;
    cs_post_message(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 7;
    local_9 = 0;
    cs_post_message(0x88,&uStack_a,2);
  }
  if ((param_1 & 2) == 0) {
    uStack_a = 3;
    local_9 = 0;
    cs_post_message(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 3;
    local_9 = 0;
    cs_post_message(0x88,&uStack_a,2);
  }
  if ((param_1 & 4) == 0) {
    uStack_a = 8;
    local_9 = 0;
    cs_post_message(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 8;
    local_9 = 0;
    cs_post_message(0x88,&uStack_a,2);
  }
  if ((param_1 & 8) == 0) {
    uStack_a = 6;
    local_9 = 0;
    cs_post_message(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 6;
    local_9 = 0;
    cs_post_message(0x88,&uStack_a,2);
  }
  return;
}


/* ---- disassembly ----
ram:00024334  add -0xc,sp
ram:00024336  st.w lp,0x8[sp]
ram:0002433a  st.w r29,0x4[sp]
ram:0002433e  mov r6,r29
ram:00024340  zxb r29
ram:00024342  movhi 0x10d,r0,r6
ram:00024346  ld.w 0x3fdc[r6],r6
ram:0002434a  mov r29,r17
ram:0002434c  mov r17,r9
ram:0002434e  mov 0x4,r7
ram:00024350  mov 0xbca20,r8
ram:00024356  jarl 0x0002e4c4,lp
ram:0002435a  andi 0x1,r29,r16
ram:0002435e  cmp r0,r16
ram:00024360  be 0x00024384
ram:00024362  mov 0x7,r15
ram:00024364  st.b r15,0x2[sp]
ram:00024368  movea 0x2,sp,r13
ram:0002436c  addi 0x1,r13,r14
ram:00024370  st.b r0,0x0[r14]
ram:00024374  movea 0x88,r0,r6
ram:00024378  movea 0x2,sp,r7
ram:0002437c  mov 0x2,r8
ram:0002437e  jarl 0x00039be2,lp
ram:00024382  br 0x000243a4
ram:00024384  LAB_ram_00024384: mov 0x7,r12
ram:00024386  st.b r12,0x2[sp]
ram:0002438a  movea 0x2,sp,r10
ram:0002438e  addi 0x1,r10,r11
ram:00024392  st.b r0,0x0[r11]
ram:00024396  movea 0x89,r0,r6
ram:0002439a  movea 0x2,sp,r7
ram:0002439e  mov 0x2,r8
ram:000243a0  jarl 0x00039be2,lp
ram:000243a4  LAB_ram_000243a4: andi 0x2,r29,r17
ram:000243a8  cmp r0,r17
ram:000243aa  be 0x000243ce
ram:000243ac  mov 0x3,r16
ram:000243ae  st.b r16,0x2[sp]
ram:000243b2  movea 0x2,sp,r14
ram:000243b6  addi 0x1,r14,r15
ram:000243ba  st.b r0,0x0[r15]
ram:000243be  movea 0x88,r0,r6
ram:000243c2  movea 0x2,sp,r7
ram:000243c6  mov 0x2,r8
ram:000243c8  jarl 0x00039be2,lp
ram:000243cc  br 0x000243ee
ram:000243ce  LAB_ram_000243ce: mov 0x3,r13
ram:000243d0  st.b r13,0x2[sp]
ram:000243d4  movea 0x2,sp,r11
ram:000243d8  addi 0x1,r11,r12
ram:000243dc  st.b r0,0x0[r12]
ram:000243e0  movea 0x89,r0,r6
ram:000243e4  movea 0x2,sp,r7
ram:000243e8  mov 0x2,r8
ram:000243ea  jarl 0x00039be2,lp
ram:000243ee  LAB_ram_000243ee: andi 0x4,r29,r10
ram:000243f2  cmp r0,r10
ram:000243f4  be 0x00024418
ram:000243f6  mov 0x8,r17
ram:000243f8  st.b r17,0x2[sp]
ram:000243fc  movea 0x2,sp,r15
ram:00024400  addi 0x1,r15,r16
ram:00024404  st.b r0,0x0[r16]
ram:00024408  movea 0x88,r0,r6
ram:0002440c  movea 0x2,sp,r7
ram:00024410  mov 0x2,r8
ram:00024412  jarl 0x00039be2,lp
ram:00024416  br 0x00024438
ram:00024418  LAB_ram_00024418: mov 0x8,r14
ram:0002441a  st.b r14,0x2[sp]
ram:0002441e  movea 0x2,sp,r12
ram:00024422  addi 0x1,r12,r13
ram:00024426  st.b r0,0x0[r13]
ram:0002442a  movea 0x89,r0,r6
ram:0002442e  movea 0x2,sp,r7
ram:00024432  mov 0x2,r8
ram:00024434  jarl 0x00039be2,lp
ram:00024438  LAB_ram_00024438: andi 0x8,r29,r11
ram:0002443c  cmp r0,r11
ram:0002443e  be 0x00024462
ram:00024440  mov 0x6,r10
ram:00024442  st.b r10,0x2[sp]
ram:00024446  movea 0x2,sp,r16
ram:0002444a  addi 0x1,r16,r17
ram:0002444e  st.b r0,0x0[r17]
ram:00024452  movea 0x88,r0,r6
ram:00024456  movea 0x2,sp,r7
ram:0002445a  mov 0x2,r8
ram:0002445c  jarl 0x00039be2,lp
ram:00024460  br 0x00024482
ram:00024462  LAB_ram_00024462: mov 0x6,r15
ram:00024464  st.b r15,0x2[sp]
ram:00024468  movea 0x2,sp,r13
ram:0002446c  addi 0x1,r13,r14
ram:00024470  st.b r0,0x0[r14]
ram:00024474  movea 0x89,r0,r6
ram:00024478  movea 0x2,sp,r7
ram:0002447c  mov 0x2,r8
ram:0002447e  jarl 0x00039be2,lp
ram:00024482  LAB_ram_00024482: ld.w 0x8[sp],lp
ram:00024486  ld.w 0x4[sp],r29
ram:0002448a  add 0xc,sp
ram:0002448c  jmp [lp]
*/
