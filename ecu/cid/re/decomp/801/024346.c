// nm_on_remote_vn @ ram:00024346  (346 bytes)

/* Ring token asks for LS networks: messages 0x88/0x89 */

void nm_on_remote_vn(byte param_1)

{
  undefined1 uStack_a;
  undefined1 local_9;
  
  log_printf_to(DAT_ram_010d4904,4,"RemoteChanged vbus bits =  %x",param_1);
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
ram:00024346  add -0xc,sp
ram:00024348  st.w lp,0x8[sp]
ram:0002434c  st.w r29,0x4[sp]
ram:00024350  mov r6,r29
ram:00024352  zxb r29
ram:00024354  movhi 0x10d,r0,r6
ram:00024358  ld.w 0x4904[r6],r6
ram:0002435c  mov r29,r17
ram:0002435e  mov r17,r9
ram:00024360  mov 0x4,r7
ram:00024362  mov 0xbd8ec,r8
ram:00024368  jarl 0x0002e4d6,lp
ram:0002436c  andi 0x1,r29,r16
ram:00024370  cmp r0,r16
ram:00024372  be 0x00024396
ram:00024374  mov 0x7,r15
ram:00024376  st.b r15,0x2[sp]
ram:0002437a  movea 0x2,sp,r13
ram:0002437e  addi 0x1,r13,r14
ram:00024382  st.b r0,0x0[r14]
ram:00024386  movea 0x88,r0,r6
ram:0002438a  movea 0x2,sp,r7
ram:0002438e  mov 0x2,r8
ram:00024390  jarl 0x00039c00,lp
ram:00024394  br 0x000243b6
ram:00024396  LAB_ram_00024396: mov 0x7,r12
ram:00024398  st.b r12,0x2[sp]
ram:0002439c  movea 0x2,sp,r10
ram:000243a0  addi 0x1,r10,r11
ram:000243a4  st.b r0,0x0[r11]
ram:000243a8  movea 0x89,r0,r6
ram:000243ac  movea 0x2,sp,r7
ram:000243b0  mov 0x2,r8
ram:000243b2  jarl 0x00039c00,lp
ram:000243b6  LAB_ram_000243b6: andi 0x2,r29,r17
ram:000243ba  cmp r0,r17
ram:000243bc  be 0x000243e0
ram:000243be  mov 0x3,r16
ram:000243c0  st.b r16,0x2[sp]
ram:000243c4  movea 0x2,sp,r14
ram:000243c8  addi 0x1,r14,r15
ram:000243cc  st.b r0,0x0[r15]
ram:000243d0  movea 0x88,r0,r6
ram:000243d4  movea 0x2,sp,r7
ram:000243d8  mov 0x2,r8
ram:000243da  jarl 0x00039c00,lp
ram:000243de  br 0x00024400
ram:000243e0  LAB_ram_000243e0: mov 0x3,r13
ram:000243e2  st.b r13,0x2[sp]
ram:000243e6  movea 0x2,sp,r11
ram:000243ea  addi 0x1,r11,r12
ram:000243ee  st.b r0,0x0[r12]
ram:000243f2  movea 0x89,r0,r6
ram:000243f6  movea 0x2,sp,r7
ram:000243fa  mov 0x2,r8
ram:000243fc  jarl 0x00039c00,lp
ram:00024400  LAB_ram_00024400: andi 0x4,r29,r10
ram:00024404  cmp r0,r10
ram:00024406  be 0x0002442a
ram:00024408  mov 0x8,r17
ram:0002440a  st.b r17,0x2[sp]
ram:0002440e  movea 0x2,sp,r15
ram:00024412  addi 0x1,r15,r16
ram:00024416  st.b r0,0x0[r16]
ram:0002441a  movea 0x88,r0,r6
ram:0002441e  movea 0x2,sp,r7
ram:00024422  mov 0x2,r8
ram:00024424  jarl 0x00039c00,lp
ram:00024428  br 0x0002444a
ram:0002442a  LAB_ram_0002442a: mov 0x8,r14
ram:0002442c  st.b r14,0x2[sp]
ram:00024430  movea 0x2,sp,r12
ram:00024434  addi 0x1,r12,r13
ram:00024438  st.b r0,0x0[r13]
ram:0002443c  movea 0x89,r0,r6
ram:00024440  movea 0x2,sp,r7
ram:00024444  mov 0x2,r8
ram:00024446  jarl 0x00039c00,lp
ram:0002444a  LAB_ram_0002444a: andi 0x8,r29,r11
ram:0002444e  cmp r0,r11
ram:00024450  be 0x00024474
ram:00024452  mov 0x6,r10
ram:00024454  st.b r10,0x2[sp]
ram:00024458  movea 0x2,sp,r16
ram:0002445c  addi 0x1,r16,r17
ram:00024460  st.b r0,0x0[r17]
ram:00024464  movea 0x88,r0,r6
ram:00024468  movea 0x2,sp,r7
ram:0002446c  mov 0x2,r8
ram:0002446e  jarl 0x00039c00,lp
ram:00024472  br 0x00024494
ram:00024474  LAB_ram_00024474: mov 0x6,r15
ram:00024476  st.b r15,0x2[sp]
ram:0002447a  movea 0x2,sp,r13
ram:0002447e  addi 0x1,r13,r14
ram:00024482  st.b r0,0x0[r14]
ram:00024486  movea 0x89,r0,r6
ram:0002448a  movea 0x2,sp,r7
ram:0002448e  mov 0x2,r8
ram:00024490  jarl 0x00039c00,lp
ram:00024494  LAB_ram_00024494: ld.w 0x8[sp],lp
ram:00024498  ld.w 0x4[sp],r29
ram:0002449c  add 0xc,sp
ram:0002449e  jmp [lp]
*/
