// pwm_set @ ram:000a313e  (228 bytes)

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
ram:000a313e  add -0x8,sp
ram:000a3140  st.w lp,0x4[sp]
ram:000a3144  st.w r29,0x0[sp]
ram:000a3148  mov r7,r29
ram:000a314a  zxh r29
ram:000a314c  mov r6,r10
ram:000a314e  cmp 0x1,r10
ram:000a3150  be 0x000a3158
ram:000a3152  cmp 0x2,r10
ram:000a3154  be 0x000a31b8
ram:000a3156  br 0x000a3216
ram:000a3158  LAB_ram_000a3158: movhi 0x108,r0,r17
ram:000a315c  ld.bu 0x293d[r17],r17
ram:000a3160  cmp r0,r17
ram:000a3162  bne 0x000a3194
ram:000a3164  mov 0x1,r16
ram:000a3166  movhi 0x108,r0,r1
ram:000a316a  st.b r16,0x293d[r1]
ram:000a316e  clr1 0x1,-0xbdc[r0]
ram:000a3172  set1 0x1,-0xbbc[r0]
ram:000a3176  clr1 0x1,-0xbfc[r0]
ram:000a317a  movhi 0x108,r0,r15
ram:000a317e  ld.bu 0x293f[r15],r15
ram:000a3182  cmp r0,r15
ram:000a3184  be 0x000a3194
ram:000a3186  mov 0x0,r19
ram:000a3188  movhi 0x108,r0,r1
ram:000a318c  st.b r19,0x293f[r1]
ram:000a3190  jarl 0x000a32d0,lp
ram:000a3194  LAB_ram_000a3194: movea 0x1864,r0,r12
ram:000a3198  mov r12,r13
ram:000a319a  mulu r29,r13,r0
ram:000a319e  mov r13,r14
ram:000a31a0  mov r14,r11
ram:000a31a2  movea 0x1388,r0,r10
ram:000a31a6  divu r10,r11,r0
ram:000a31aa  mov r11,r17
ram:000a31ac  zxh r17
ram:000a31ae  mov r17,r7
ram:000a31b0  mov r7,r29
ram:000a31b2  st.h r29,-0x9b2[r0]
ram:000a31b6  br 0x000a3216
ram:000a31b8  LAB_ram_000a31b8: movhi 0x108,r0,r16
ram:000a31bc  ld.bu 0x293e[r16],r16
ram:000a31c0  cmp r0,r16
ram:000a31c2  bne 0x000a31f4
ram:000a31c4  mov 0x1,r15
ram:000a31c6  movhi 0x108,r0,r1
ram:000a31ca  st.b r15,0x293e[r1]
ram:000a31ce  clr1 0x1,-0xbda[r0]
ram:000a31d2  set1 0x1,-0xbba[r0]
ram:000a31d6  clr1 0x1,-0xbfa[r0]
ram:000a31da  movhi 0x108,r0,r14
ram:000a31de  ld.bu 0x2940[r14],r14
ram:000a31e2  cmp r0,r14
ram:000a31e4  be 0x000a31f4
ram:000a31e6  mov 0x0,r19
ram:000a31e8  movhi 0x108,r0,r1
ram:000a31ec  st.b r19,0x2940[r1]
ram:000a31f0  jarl 0x000a330c,lp
ram:000a31f4  LAB_ram_000a31f4: movea 0x29ab,r0,r11
ram:000a31f8  mov r11,r12
ram:000a31fa  mulu r29,r12,r0
ram:000a31fe  mov r12,r13
ram:000a3200  mov r13,r10
ram:000a3202  movea 0x3e8,r0,r17
ram:000a3206  divu r17,r10,r0
ram:000a320a  mov r10,r16
ram:000a320c  zxh r16
ram:000a320e  mov r16,r7
ram:000a3210  mov r7,r29
ram:000a3212  st.h r29,-0x972[r0]
ram:000a3216  LAB_ram_000a3216: ld.w 0x4[sp],lp
ram:000a321a  ld.w 0x0[sp],r29
ram:000a321e  add 0x8,sp
ram:000a3220  jmp [lp]
*/
