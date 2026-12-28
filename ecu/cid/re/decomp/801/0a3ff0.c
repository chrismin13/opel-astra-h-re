// pwm_set @ ram:000a3ff0  (228 bytes)

/* (1 backlight P2.1, 0..5000 = 0..1864h; 2 brightness P3.1, 0..1000 = 0..29ABh) */

void pwm_set(int param_1,uint param_2)

{
  if (param_1 == 1) {
    if (DAT_ram_0108293d == '\0') {
      DAT_ram_0108293d = '\x01';
      DAT_ram_fffff424 = DAT_ram_fffff424 & 0xfd;
      DAT_ram_fffff444 = DAT_ram_fffff444 | 2;
      DAT_ram_fffff404 = DAT_ram_fffff404 & 0xfd;
      if (DAT_ram_0108293f != '\0') {
        DAT_ram_0108293f = '\0';
        pwm_backlight_init();
      }
    }
    DAT_ram_fffff64e = (undefined2)(((param_2 & 0xffff) * 0x1864) / 5000);
  }
  else if (param_1 == 2) {
    if (DAT_ram_0108293e == '\0') {
      DAT_ram_0108293e = '\x01';
      DAT_ram_fffff426 = DAT_ram_fffff426 & 0xfd;
      DAT_ram_fffff446 = DAT_ram_fffff446 | 2;
      DAT_ram_fffff406 = DAT_ram_fffff406 & 0xfd;
      if (DAT_ram_01082940 != '\0') {
        DAT_ram_01082940 = '\0';
        pwm_contrast_init();
      }
    }
    DAT_ram_fffff68e = (undefined2)(((param_2 & 0xffff) * 0x29ab) / 1000);
  }
  return;
}


/* ---- disassembly ----
ram:000a3ff0  add -0x8,sp
ram:000a3ff2  st.w lp,0x4[sp]
ram:000a3ff6  st.w r29,0x0[sp]
ram:000a3ffa  mov r7,r29
ram:000a3ffc  zxh r29
ram:000a3ffe  mov r6,r10
ram:000a4000  cmp 0x1,r10
ram:000a4002  be 0x000a400a
ram:000a4004  cmp 0x2,r10
ram:000a4006  be 0x000a406a
ram:000a4008  br 0x000a40c8
ram:000a400a  LAB_ram_000a400a: movhi 0x108,r0,r17
ram:000a400e  ld.bu 0x293d[r17],r17
ram:000a4012  cmp r0,r17
ram:000a4014  bne 0x000a4046
ram:000a4016  mov 0x1,r16
ram:000a4018  movhi 0x108,r0,r1
ram:000a401c  st.b r16,0x293d[r1]
ram:000a4020  clr1 0x1,-0xbdc[r0]
ram:000a4024  set1 0x1,-0xbbc[r0]
ram:000a4028  clr1 0x1,-0xbfc[r0]
ram:000a402c  movhi 0x108,r0,r15
ram:000a4030  ld.bu 0x293f[r15],r15
ram:000a4034  cmp r0,r15
ram:000a4036  be 0x000a4046
ram:000a4038  mov 0x0,r19
ram:000a403a  movhi 0x108,r0,r1
ram:000a403e  st.b r19,0x293f[r1]
ram:000a4042  jarl 0x000a4182,lp
ram:000a4046  LAB_ram_000a4046: movea 0x1864,r0,r12
ram:000a404a  mov r12,r13
ram:000a404c  mulu r29,r13,r0
ram:000a4050  mov r13,r14
ram:000a4052  mov r14,r11
ram:000a4054  movea 0x1388,r0,r10
ram:000a4058  divu r10,r11,r0
ram:000a405c  mov r11,r17
ram:000a405e  zxh r17
ram:000a4060  mov r17,r7
ram:000a4062  mov r7,r29
ram:000a4064  st.h r29,-0x9b2[r0]
ram:000a4068  br 0x000a40c8
ram:000a406a  LAB_ram_000a406a: movhi 0x108,r0,r16
ram:000a406e  ld.bu 0x293e[r16],r16
ram:000a4072  cmp r0,r16
ram:000a4074  bne 0x000a40a6
ram:000a4076  mov 0x1,r15
ram:000a4078  movhi 0x108,r0,r1
ram:000a407c  st.b r15,0x293e[r1]
ram:000a4080  clr1 0x1,-0xbda[r0]
ram:000a4084  set1 0x1,-0xbba[r0]
ram:000a4088  clr1 0x1,-0xbfa[r0]
ram:000a408c  movhi 0x108,r0,r14
ram:000a4090  ld.bu 0x2940[r14],r14
ram:000a4094  cmp r0,r14
ram:000a4096  be 0x000a40a6
ram:000a4098  mov 0x0,r19
ram:000a409a  movhi 0x108,r0,r1
ram:000a409e  st.b r19,0x2940[r1]
ram:000a40a2  jarl 0x000a41be,lp
ram:000a40a6  LAB_ram_000a40a6: movea 0x29ab,r0,r11
ram:000a40aa  mov r11,r12
ram:000a40ac  mulu r29,r12,r0
ram:000a40b0  mov r12,r13
ram:000a40b2  mov r13,r10
ram:000a40b4  movea 0x3e8,r0,r17
ram:000a40b8  divu r17,r10,r0
ram:000a40bc  mov r10,r16
ram:000a40be  zxh r16
ram:000a40c0  mov r16,r7
ram:000a40c2  mov r7,r29
ram:000a40c4  st.h r29,-0x972[r0]
ram:000a40c8  LAB_ram_000a40c8: ld.w 0x4[sp],lp
ram:000a40cc  ld.w 0x0[sp],r29
ram:000a40d0  add 0x8,sp
ram:000a40d2  jmp [lp]
*/
