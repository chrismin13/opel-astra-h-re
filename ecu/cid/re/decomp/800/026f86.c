// hmi_on_691 @ ram:00026f86  (236 bytes)

/* 691 (radio) received: message 0x8B, 0x98 on a re-init request, 0x100 radio type the first time */

void hmi_on_691(void)

{
  byte bStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d3fc8 & 3) >> 1) | 0x100;
  rx_clear_b1_if_node_absent(&DAT_ram_010d3fc4);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_010801a0 != '\0') {
    DAT_ram_010801a0 = '\0';
    DAT_ram_010d4be8 = DAT_ram_010d4be8 | 4;
  }
  if (((DAT_ram_010d4be8 & 4) != 0) && ((DAT_ram_010d3fc8 & 8) != 0)) {
    bStack_7 = 0x41;
    DAT_ram_010d4be8 = DAT_ram_010d4be8 & 0xfb;
    cs_post_message(0x98,&bStack_7,1);
  }
  if (DAT_ram_0108019f != '\0') {
    bStack_7 = DAT_ram_010d3fc7 & 0x7f;
    DAT_ram_0108019f = '\0';
    cs_post_message(0x100,&bStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026f86  add -0x8,sp
ram:00026f88  st.w lp,0x4[sp]
ram:00026f8c  mov 0x10d3fc4,r10
ram:00026f92  movhi 0x10d,r0,r17
ram:00026f96  ld.bu 0x3fc8[r17],r17
ram:00026f9a  mov r17,r16
ram:00026f9c  shl 0x1e,r16
ram:00026f9e  shr 0x1f,r16
ram:00026fa0  mov r16,r17
ram:00026fa2  mov r17,r15
ram:00026fa4  ori 0x100,r15,r14
ram:00026fa8  mov r14,r13
ram:00026faa  zxh r13
ram:00026fac  st.h r13,0x2[sp]
ram:00026fb0  mov r10,r6
ram:00026fb2  jarl 0x000246c2,lp
ram:00026fb6  movea 0x2,sp,r7
ram:00026fba  movea 0x8b,r0,r6
ram:00026fbe  mov 0x2,r8
ram:00026fc0  jarl 0x00039be2,lp
ram:00026fc4  movhi 0x108,r0,r12
ram:00026fc8  ld.bu 0x1a0[r12],r12
ram:00026fcc  cmp r0,r12
ram:00026fce  be 0x00026fea
ram:00026fd0  mov 0x0,r19
ram:00026fd2  movhi 0x108,r0,r1
ram:00026fd6  st.b r19,0x1a0[r1]
ram:00026fda  mov 0x10d4be1,r10
ram:00026fe0  addi 0x7,r10,r11
ram:00026fe4  mov r11,r17
ram:00026fe6  set1 0x2,0x0[r17]
ram:00026fea  LAB_ram_00026fea: mov 0x10d4be1,r15
ram:00026ff0  addi 0x7,r15,r16
ram:00026ff4  ld.bu 0x0[r16],r13
ram:00026ff8  andi 0x4,r13,r14
ram:00026ffc  cmp r0,r14
ram:00026ffe  be 0x00027036
ram:00027000  movhi 0x10d,r0,r1
ram:00027004  tst1 0x3,0x3fc8[r1]
ram:00027008  be 0x00027036
ram:0002700a  movea 0x41,r0,r12
ram:0002700e  st.b r12,0x1[sp]
ram:00027012  mov 0x10d4be1,r10
ram:00027018  addi 0x7,r10,r11
ram:0002701c  ld.bu 0x0[r11],r17
ram:00027020  andi 0xfb,r17,r17
ram:00027024  st.b r17,0x0[r11]
ram:00027028  movea 0x98,r0,r6
ram:0002702c  movea 0x1,sp,r7
ram:00027030  mov 0x1,r8
ram:00027032  jarl 0x00039be2,lp
ram:00027036  LAB_ram_00027036: movhi 0x108,r0,r16
ram:0002703a  ld.bu 0x19f[r16],r16
ram:0002703e  cmp r0,r16
ram:00027040  be 0x0002706a
ram:00027042  movhi 0x10d,r0,r15
ram:00027046  ld.bu 0x3fc7[r15],r15
ram:0002704a  andi 0x7f,r15,r15
ram:0002704e  st.b r15,0x1[sp]
ram:00027052  mov 0x0,r19
ram:00027054  movhi 0x108,r0,r1
ram:00027058  st.b r19,0x19f[r1]
ram:0002705c  movea 0x100,r0,r6
ram:00027060  movea 0x1,sp,r7
ram:00027064  mov 0x1,r8
ram:00027066  jarl 0x00039be2,lp
ram:0002706a  LAB_ram_0002706a: ld.w 0x4[sp],lp
ram:0002706e  add 0x8,sp
ram:00027070  jmp [lp]
*/
