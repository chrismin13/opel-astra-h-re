// hmi_on_691 @ ram:00026f98  (236 bytes)

/* 691 (radio) received: message 0x8B, 0x98 on a re-init request, 0x100 radio type the first time */

void hmi_on_691(void)

{
  byte bStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d48f0 & 3) >> 1) | 0x100;
  rx_clear_b1_if_node_absent(&DAT_ram_010d48ec);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_010801a0 != '\0') {
    DAT_ram_010801a0 = '\0';
    DAT_ram_010d5510 = DAT_ram_010d5510 | 4;
  }
  if (((DAT_ram_010d5510 & 4) != 0) && ((DAT_ram_010d48f0 & 8) != 0)) {
    bStack_7 = 0x41;
    DAT_ram_010d5510 = DAT_ram_010d5510 & 0xfb;
    cs_post_message(0x98,&bStack_7,1);
  }
  if (DAT_ram_0108019f != '\0') {
    bStack_7 = DAT_ram_010d48ef & 0x7f;
    DAT_ram_0108019f = '\0';
    cs_post_message(0x100,&bStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026f98  add -0x8,sp
ram:00026f9a  st.w lp,0x4[sp]
ram:00026f9e  mov 0x10d48ec,r10
ram:00026fa4  movhi 0x10d,r0,r17
ram:00026fa8  ld.bu 0x48f0[r17],r17
ram:00026fac  mov r17,r16
ram:00026fae  shl 0x1e,r16
ram:00026fb0  shr 0x1f,r16
ram:00026fb2  mov r16,r17
ram:00026fb4  mov r17,r15
ram:00026fb6  ori 0x100,r15,r14
ram:00026fba  mov r14,r13
ram:00026fbc  zxh r13
ram:00026fbe  st.h r13,0x2[sp]
ram:00026fc2  mov r10,r6
ram:00026fc4  jarl 0x000246d4,lp
ram:00026fc8  movea 0x2,sp,r7
ram:00026fcc  movea 0x8b,r0,r6
ram:00026fd0  mov 0x2,r8
ram:00026fd2  jarl 0x00039c00,lp
ram:00026fd6  movhi 0x108,r0,r12
ram:00026fda  ld.bu 0x1a0[r12],r12
ram:00026fde  cmp r0,r12
ram:00026fe0  be 0x00026ffc
ram:00026fe2  mov 0x0,r19
ram:00026fe4  movhi 0x108,r0,r1
ram:00026fe8  st.b r19,0x1a0[r1]
ram:00026fec  mov 0x10d5509,r10
ram:00026ff2  addi 0x7,r10,r11
ram:00026ff6  mov r11,r17
ram:00026ff8  set1 0x2,0x0[r17]
ram:00026ffc  LAB_ram_00026ffc: mov 0x10d5509,r15
ram:00027002  addi 0x7,r15,r16
ram:00027006  ld.bu 0x0[r16],r13
ram:0002700a  andi 0x4,r13,r14
ram:0002700e  cmp r0,r14
ram:00027010  be 0x00027048
ram:00027012  movhi 0x10d,r0,r1
ram:00027016  tst1 0x3,0x48f0[r1]
ram:0002701a  be 0x00027048
ram:0002701c  movea 0x41,r0,r12
ram:00027020  st.b r12,0x1[sp]
ram:00027024  mov 0x10d5509,r10
ram:0002702a  addi 0x7,r10,r11
ram:0002702e  ld.bu 0x0[r11],r17
ram:00027032  andi 0xfb,r17,r17
ram:00027036  st.b r17,0x0[r11]
ram:0002703a  movea 0x98,r0,r6
ram:0002703e  movea 0x1,sp,r7
ram:00027042  mov 0x1,r8
ram:00027044  jarl 0x00039c00,lp
ram:00027048  LAB_ram_00027048: movhi 0x108,r0,r16
ram:0002704c  ld.bu 0x19f[r16],r16
ram:00027050  cmp r0,r16
ram:00027052  be 0x0002707c
ram:00027054  movhi 0x10d,r0,r15
ram:00027058  ld.bu 0x48ef[r15],r15
ram:0002705c  andi 0x7f,r15,r15
ram:00027060  st.b r15,0x1[sp]
ram:00027064  mov 0x0,r19
ram:00027066  movhi 0x108,r0,r1
ram:0002706a  st.b r19,0x19f[r1]
ram:0002706e  movea 0x100,r0,r6
ram:00027072  movea 0x1,sp,r7
ram:00027076  mov 0x1,r8
ram:00027078  jarl 0x00039c00,lp
ram:0002707c  LAB_ram_0002707c: ld.w 0x4[sp],lp
ram:00027080  add 0x8,sp
ram:00027082  jmp [lp]
*/
