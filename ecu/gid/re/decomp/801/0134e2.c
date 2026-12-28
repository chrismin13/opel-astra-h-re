// FUN_ram_000134e2 @ ram:000134e2  (1126 bytes)

void FUN_ram_000134e2(void)

{
  byte bVar1;
  byte bVar2;
  
  if ((DAT_ram_01003115 & 1) != 0) {
    DAT_ram_01003115 = DAT_ram_01003115 & 0xfe;
    DAT_ram_0100310f = 9;
    DAT_ram_01003110 = 0;
    DAT_ram_0100310a = 0;
    DAT_ram_01003118 = DAT_ram_01003118 & 0xcd | 8;
    DAT_ram_01003117 = DAT_ram_01003117 & 0xcd;
    DAT_ram_01003112 = 0;
  }
  if (((DAT_ram_01003114 & 0x80) != 0) &&
     (bVar1 = DAT_ram_01003114 & 0x7f, bVar2 = DAT_ram_01003114 & 1, DAT_ram_01003114 = bVar1,
     bVar2 == 0)) {
    DAT_ram_0100310f = 0;
    bVar1 = DAT_ram_01003118 & 0xe7;
    DAT_ram_01003117 = DAT_ram_01003117 & 0xe7;
    DAT_ram_01003110 = 0;
    bVar2 = DAT_ram_01003118 & 2;
    DAT_ram_01003118 = bVar1;
    if (bVar2 == 0) {
      DAT_ram_01003118 = bVar1 | 2;
      DAT_ram_0100310a = 199;
    }
  }
  if ((DAT_ram_01003114 & 1) != 0) {
    DAT_ram_0100310f = 0;
    bVar1 = DAT_ram_01003118 & 0xd7;
    DAT_ram_01003117 = DAT_ram_01003117 & 0xd7;
    DAT_ram_01003112 = 0;
    bVar2 = DAT_ram_01003118 & 2;
    DAT_ram_01003118 = bVar1;
    if (bVar2 == 0) {
      DAT_ram_01003118 = bVar1 | 2;
      DAT_ram_0100310a = 199;
    }
    if ((DAT_ram_01003118 & 0x10) == 0) {
      DAT_ram_01003118 = DAT_ram_01003118 | 0x10;
      DAT_ram_01003110 = 0xe;
    }
  }
  if (((DAT_ram_01003115 & 2) != 0) &&
     (DAT_ram_01003115 = DAT_ram_01003115 & 0xfd, (DAT_ram_01003118 & 0x20) == 0)) {
    DAT_ram_01003118 = DAT_ram_01003118 | 0x20;
    DAT_ram_01003112 = 0xc;
  }
  if (((DAT_ram_01003114 & 0x40) != 0) && ((DAT_ram_01003118 & 4) == 0)) {
    DAT_ram_01003118 = DAT_ram_01003118 | 4;
    DAT_ram_01003108 = 999;
  }
  if (((DAT_ram_01003114 & 0x40) != 0) && ((DAT_ram_01003115 & 0x10) != 0)) {
    DAT_ram_01003118 = DAT_ram_01003118 | 4;
    DAT_ram_01003108 = 999;
  }
  if ((DAT_ram_01003114 & 0x40) == 0) {
    DAT_ram_01003118 = DAT_ram_01003118 & 0xfb;
    DAT_ram_01003117 = DAT_ram_01003117 & 0xfb;
    DAT_ram_01003108 = 0;
  }
  if ((DAT_ram_01003117 & 4) != 0) {
    DAT_ram_01003117 = DAT_ram_01003117 & 0xfb | 0x40;
  }
  if ((DAT_ram_01003117 & 8) != 0) {
    DAT_ram_01003117 = DAT_ram_01003117 & 0xf7;
    DAT_ram_0100310f = 0;
    DAT_ram_01003110 = 0xe;
    DAT_ram_0100310a = 199;
    DAT_ram_01003118 = DAT_ram_01003118 & 0xf7 | 0x92;
    DAT_ram_01003116 = DAT_ram_01003116 | 8;
  }
  if ((DAT_ram_01003115 & 8) != 0) {
    DAT_ram_01003110 = 0xe;
    bVar1 = DAT_ram_01003118 | 0x10;
    if ((DAT_ram_01003118 & 2) == 0) {
      DAT_ram_0100310a = 199;
      bVar1 = DAT_ram_01003118 | 0x12;
    }
    DAT_ram_01003118 = bVar1;
    DAT_ram_01003118 = DAT_ram_01003118 | 0x80;
  }
  if ((DAT_ram_01003117 & 0x10) != 0) {
    if (((DAT_ram_01003117 & 0x80) == 0) ||
       ((DAT_ram_010030f4 & 0xf) != (int)(uint)DAT_ram_010030f4 >> 4)) {
      DAT_ram_01003110 = 0xe;
      DAT_ram_01003118 = DAT_ram_01003118 | 0x90;
      DAT_ram_01003115 = DAT_ram_01003115 | 4;
      DAT_ram_01003117 = DAT_ram_01003117 & 0xef;
    }
    else {
      DAT_ram_01003114 = DAT_ram_01003114 | 0x20;
      DAT_ram_01003117 = DAT_ram_01003117 & 0xef;
    }
  }
  if ((DAT_ram_01003117 & 0x20) != 0) {
    DAT_ram_01003112 = 0;
    DAT_ram_01003117 = DAT_ram_01003117 & 0xd7;
    DAT_ram_0100310f = 0;
    DAT_ram_01003110 = 0xe;
    DAT_ram_0100310a = 199;
    DAT_ram_01003118 = DAT_ram_01003118 & 0xd7 | 0x92;
  }
  if ((DAT_ram_01003117 & 2) != 0) {
    DAT_ram_01003117 = DAT_ram_01003117 & 0xfd;
    if ((DAT_ram_01003114 & 0x40) == 0) {
      FUN_ram_000122b4();
      bVar1 = DAT_ram_01003116 & 0xdf | 0x80;
      DAT_ram_01003118 = DAT_ram_01003118 | 0x80;
      DAT_ram_0100312e = DAT_ram_01045712;
      DAT_ram_01003130 = DAT_ram_0100311e;
      DAT_ram_0100311e = 0;
      if ((DAT_ram_0100312a == '\0') ||
         (((DAT_ram_01003116 & 0x40) == 0 && (DAT_ram_01003126 == 0)))) {
        DAT_ram_0100312a = '\0';
        DAT_ram_01003116 = bVar1;
      }
      else {
        DAT_ram_0100312a = DAT_ram_0100312a + -1;
        DAT_ram_01003116 = bVar1;
      }
    }
    DAT_ram_01003117 = DAT_ram_01003117 & 0xf7;
    DAT_ram_0100310f = 0;
    DAT_ram_01003110 = 0xe;
    DAT_ram_01003118 = DAT_ram_01003118 & 0xf7 | 0x12;
    DAT_ram_0100310a = 199;
  }
  return;
}


/* ---- disassembly ----
ram:000134e2  add -0x4,sp
ram:000134e4  st.w lp,0x0[sp]
ram:000134e8  movhi 0x100,r0,r1
ram:000134ec  tst1 0x0,0x3115[r1]
ram:000134f0  be 0x00013554
ram:000134f2  movhi 0x100,r0,r1
ram:000134f6  clr1 0x0,0x3115[r1]
ram:000134fa  movhi 0x100,r0,r1
ram:000134fe  set1 0x3,0x3118[r1]
ram:00013502  mov 0x9,r17
ram:00013504  movhi 0x100,r0,r1
ram:00013508  st.b r17,0x310f[r1]
ram:0001350c  movhi 0x100,r0,r1
ram:00013510  clr1 0x4,0x3118[r1]
ram:00013514  movhi 0x100,r0,r1
ram:00013518  clr1 0x4,0x3117[r1]
ram:0001351c  movhi 0x100,r0,r1
ram:00013520  st.b r0,0x3110[r1]
ram:00013524  movhi 0x100,r0,r1
ram:00013528  clr1 0x1,0x3118[r1]
ram:0001352c  movhi 0x100,r0,r1
ram:00013530  clr1 0x1,0x3117[r1]
ram:00013534  movhi 0x100,r0,r1
ram:00013538  st.h r0,0x310a[r1]
ram:0001353c  movhi 0x100,r0,r1
ram:00013540  clr1 0x5,0x3118[r1]
ram:00013544  movhi 0x100,r0,r1
ram:00013548  clr1 0x5,0x3117[r1]
ram:0001354c  movhi 0x100,r0,r1
ram:00013550  st.b r0,0x3112[r1]
ram:00013554  LAB_ram_00013554: movhi 0x100,r0,r1
ram:00013558  tst1 0x7,0x3114[r1]
ram:0001355c  be 0x000135be
ram:0001355e  movhi 0x100,r0,r1
ram:00013562  clr1 0x7,0x3114[r1]
ram:00013566  movhi 0x100,r0,r1
ram:0001356a  tst1 0x0,0x3114[r1]
ram:0001356e  bne 0x000135be
ram:00013570  movhi 0x100,r0,r1
ram:00013574  clr1 0x3,0x3118[r1]
ram:00013578  movhi 0x100,r0,r1
ram:0001357c  clr1 0x3,0x3117[r1]
ram:00013580  movhi 0x100,r0,r1
ram:00013584  st.b r0,0x310f[r1]
ram:00013588  movhi 0x100,r0,r1
ram:0001358c  clr1 0x4,0x3118[r1]
ram:00013590  movhi 0x100,r0,r1
ram:00013594  clr1 0x4,0x3117[r1]
ram:00013598  movhi 0x100,r0,r1
ram:0001359c  st.b r0,0x3110[r1]
ram:000135a0  movhi 0x100,r0,r1
ram:000135a4  tst1 0x1,0x3118[r1]
ram:000135a8  bne 0x000135be
ram:000135aa  movhi 0x100,r0,r1
ram:000135ae  set1 0x1,0x3118[r1]
ram:000135b2  movea 0xc7,r0,r16
ram:000135b6  movhi 0x100,r0,r1
ram:000135ba  st.h r16,0x310a[r1]
ram:000135be  LAB_ram_000135be: movhi 0x100,r0,r1
ram:000135c2  tst1 0x0,0x3114[r1]
ram:000135c6  be 0x00013632
ram:000135c8  movhi 0x100,r0,r1
ram:000135cc  clr1 0x3,0x3118[r1]
ram:000135d0  movhi 0x100,r0,r1
ram:000135d4  clr1 0x3,0x3117[r1]
ram:000135d8  movhi 0x100,r0,r1
ram:000135dc  st.b r0,0x310f[r1]
ram:000135e0  movhi 0x100,r0,r1
ram:000135e4  clr1 0x5,0x3118[r1]
ram:000135e8  movhi 0x100,r0,r1
ram:000135ec  clr1 0x5,0x3117[r1]
ram:000135f0  movhi 0x100,r0,r1
ram:000135f4  st.b r0,0x3112[r1]
ram:000135f8  movhi 0x100,r0,r1
ram:000135fc  tst1 0x1,0x3118[r1]
ram:00013600  bne 0x00013616
ram:00013602  movhi 0x100,r0,r1
ram:00013606  set1 0x1,0x3118[r1]
ram:0001360a  movea 0xc7,r0,r15
ram:0001360e  movhi 0x100,r0,r1
ram:00013612  st.h r15,0x310a[r1]
ram:00013616  LAB_ram_00013616: movhi 0x100,r0,r1
ram:0001361a  tst1 0x4,0x3118[r1]
ram:0001361e  bne 0x00013632
ram:00013620  movhi 0x100,r0,r1
ram:00013624  set1 0x4,0x3118[r1]
ram:00013628  mov 0xe,r14
ram:0001362a  movhi 0x100,r0,r1
ram:0001362e  st.b r14,0x3110[r1]
ram:00013632  LAB_ram_00013632: movhi 0x100,r0,r1
ram:00013636  tst1 0x1,0x3115[r1]
ram:0001363a  be 0x00013660
ram:0001363c  movhi 0x100,r0,r1
ram:00013640  clr1 0x1,0x3115[r1]
ram:00013644  movhi 0x100,r0,r1
ram:00013648  tst1 0x5,0x3118[r1]
ram:0001364c  bne 0x00013660
ram:0001364e  movhi 0x100,r0,r1
ram:00013652  set1 0x5,0x3118[r1]
ram:00013656  mov 0xc,r13
ram:00013658  movhi 0x100,r0,r1
ram:0001365c  st.b r13,0x3112[r1]
ram:00013660  LAB_ram_00013660: movhi 0x100,r0,r1
ram:00013664  tst1 0x6,0x3114[r1]
ram:00013668  be 0x00013688
ram:0001366a  movhi 0x100,r0,r1
ram:0001366e  tst1 0x2,0x3118[r1]
ram:00013672  bne 0x00013688
ram:00013674  movhi 0x100,r0,r1
ram:00013678  set1 0x2,0x3118[r1]
ram:0001367c  movea 0x3e7,r0,r12
ram:00013680  movhi 0x100,r0,r1
ram:00013684  st.h r12,0x3108[r1]
ram:00013688  LAB_ram_00013688: movhi 0x100,r0,r1
ram:0001368c  tst1 0x6,0x3114[r1]
ram:00013690  be 0x000136b0
ram:00013692  movhi 0x100,r0,r1
ram:00013696  tst1 0x4,0x3115[r1]
ram:0001369a  be 0x000136b0
ram:0001369c  movhi 0x100,r0,r1
ram:000136a0  set1 0x2,0x3118[r1]
ram:000136a4  movea 0x3e7,r0,r11
ram:000136a8  movhi 0x100,r0,r1
ram:000136ac  st.h r11,0x3108[r1]
ram:000136b0  LAB_ram_000136b0: movhi 0x100,r0,r1
ram:000136b4  tst1 0x6,0x3114[r1]
ram:000136b8  bne 0x000136d2
ram:000136ba  movhi 0x100,r0,r1
ram:000136be  clr1 0x2,0x3118[r1]
ram:000136c2  movhi 0x100,r0,r1
ram:000136c6  clr1 0x2,0x3117[r1]
ram:000136ca  movhi 0x100,r0,r1
ram:000136ce  st.h r0,0x3108[r1]
ram:000136d2  LAB_ram_000136d2: movhi 0x100,r0,r1
ram:000136d6  tst1 0x2,0x3117[r1]
ram:000136da  be 0x000136ec
ram:000136dc  movhi 0x100,r0,r1
ram:000136e0  clr1 0x2,0x3117[r1]
ram:000136e4  movhi 0x100,r0,r1
ram:000136e8  set1 0x6,0x3117[r1]
ram:000136ec  LAB_ram_000136ec: movhi 0x100,r0,r1
ram:000136f0  tst1 0x3,0x3117[r1]
ram:000136f4  be 0x0001374c
ram:000136f6  movhi 0x100,r0,r1
ram:000136fa  clr1 0x3,0x3118[r1]
ram:000136fe  movhi 0x100,r0,r1
ram:00013702  clr1 0x3,0x3117[r1]
ram:00013706  movhi 0x100,r0,r1
ram:0001370a  st.b r0,0x310f[r1]
ram:0001370e  movhi 0x100,r0,r1
ram:00013712  set1 0x4,0x3118[r1]
ram:00013716  mov 0xe,r10
ram:00013718  movhi 0x100,r0,r1
ram:0001371c  st.b r10,0x3110[r1]
ram:00013720  movhi 0x100,r0,r1
ram:00013724  set1 0x1,0x3118[r1]
ram:00013728  movea 0xc7,r0,r17
ram:0001372c  movhi 0x100,r0,r1
ram:00013730  st.h r17,0x310a[r1]
ram:00013734  movhi 0x100,r0,r1
ram:00013738  clr1 0x3,0x3117[r1]
ram:0001373c  movhi 0x100,r0,r1
ram:00013740  set1 0x7,0x3118[r1]
ram:00013744  movhi 0x100,r0,r1
ram:00013748  set1 0x3,0x3116[r1]
ram:0001374c  LAB_ram_0001374c: movhi 0x100,r0,r1
ram:00013750  tst1 0x3,0x3115[r1]
ram:00013754  be 0x0001378e
ram:00013756  movhi 0x100,r0,r1
ram:0001375a  set1 0x4,0x3118[r1]
ram:0001375e  mov 0xe,r16
ram:00013760  movhi 0x100,r0,r1
ram:00013764  st.b r16,0x3110[r1]
ram:00013768  movhi 0x100,r0,r1
ram:0001376c  tst1 0x1,0x3118[r1]
ram:00013770  bne 0x00013786
ram:00013772  movhi 0x100,r0,r1
ram:00013776  set1 0x1,0x3118[r1]
ram:0001377a  movea 0xc7,r0,r15
ram:0001377e  movhi 0x100,r0,r1
ram:00013782  st.h r15,0x310a[r1]
ram:00013786  LAB_ram_00013786: movhi 0x100,r0,r1
ram:0001378a  set1 0x7,0x3118[r1]
ram:0001378e  LAB_ram_0001378e: movhi 0x100,r0,r1
ram:00013792  tst1 0x4,0x3117[r1]
ram:00013796  be 0x000137f6
ram:00013798  movhi 0x100,r0,r1
ram:0001379c  clr1 0x4,0x3117[r1]
ram:000137a0  movhi 0x100,r0,r1
ram:000137a4  tst1 0x7,0x3117[r1]
ram:000137a8  be 0x000137d4
ram:000137aa  movhi 0x100,r0,r14
ram:000137ae  ld.bu 0x30f4[r14],r14
ram:000137b2  andi 0xf,r14,r13
ram:000137b6  movhi 0x100,r0,r12
ram:000137ba  ld.bu 0x30f4[r12],r12
ram:000137be  mov r12,r11
ram:000137c0  sar 0x4,r11
ram:000137c2  andi 0xf,r11,r10
ram:000137c6  cmp r10,r13
ram:000137c8  bne 0x000137d4
ram:000137ca  movhi 0x100,r0,r1
ram:000137ce  set1 0x5,0x3114[r1]
ram:000137d2  br 0x000137f6
ram:000137d4  LAB_ram_000137d4: movhi 0x100,r0,r1
ram:000137d8  set1 0x4,0x3118[r1]
ram:000137dc  mov 0xe,r17
ram:000137de  movhi 0x100,r0,r1
ram:000137e2  st.b r17,0x3110[r1]
ram:000137e6  movhi 0x100,r0,r1
ram:000137ea  set1 0x7,0x3118[r1]
ram:000137ee  movhi 0x100,r0,r1
ram:000137f2  set1 0x2,0x3115[r1]
ram:000137f6  LAB_ram_000137f6: movhi 0x100,r0,r1
ram:000137fa  tst1 0x5,0x3117[r1]
ram:000137fe  be 0x00013866
ram:00013800  movhi 0x100,r0,r1
ram:00013804  clr1 0x5,0x3118[r1]
ram:00013808  movhi 0x100,r0,r1
ram:0001380c  clr1 0x5,0x3117[r1]
ram:00013810  movhi 0x100,r0,r1
ram:00013814  st.b r0,0x3112[r1]
ram:00013818  movhi 0x100,r0,r1
ram:0001381c  clr1 0x3,0x3118[r1]
ram:00013820  movhi 0x100,r0,r1
ram:00013824  clr1 0x3,0x3117[r1]
ram:00013828  movhi 0x100,r0,r1
ram:0001382c  st.b r0,0x310f[r1]
ram:00013830  movhi 0x100,r0,r1
ram:00013834  set1 0x4,0x3118[r1]
ram:00013838  mov 0xe,r16
ram:0001383a  movhi 0x100,r0,r1
ram:0001383e  st.b r16,0x3110[r1]
ram:00013842  movhi 0x100,r0,r1
ram:00013846  set1 0x1,0x3118[r1]
ram:0001384a  movea 0xc7,r0,r15
ram:0001384e  movhi 0x100,r0,r1
ram:00013852  st.h r15,0x310a[r1]
ram:00013856  movhi 0x100,r0,r1
ram:0001385a  set1 0x7,0x3118[r1]
ram:0001385e  movhi 0x100,r0,r1
ram:00013862  clr1 0x5,0x3117[r1]
ram:00013866  LAB_ram_00013866: movhi 0x100,r0,r1
ram:0001386a  tst1 0x1,0x3117[r1]
ram:0001386e  be 0x00013940
ram:00013870  movhi 0x100,r0,r1
ram:00013874  clr1 0x1,0x3117[r1]
ram:00013878  movhi 0x100,r0,r1
ram:0001387c  tst1 0x6,0x3114[r1]
ram:00013880  bne 0x00013902
ram:00013882  jarl 0x000122b4,lp
ram:00013886  movhi 0x100,r0,r1
ram:0001388a  clr1 0x5,0x3116[r1]
ram:0001388e  movhi 0x100,r0,r1
ram:00013892  set1 0x7,0x3116[r1]
ram:00013896  movhi 0x100,r0,r1
ram:0001389a  set1 0x7,0x3118[r1]
ram:0001389e  movhi 0x104,r0,r14
ram:000138a2  ld.hu 0x5712[r14],r14
ram:000138a6  movhi 0x100,r0,r1
ram:000138aa  st.h r14,0x312e[r1]
ram:000138ae  movhi 0x100,r0,r13
ram:000138b2  ld.hu 0x311e[r13],r13
ram:000138b6  movhi 0x100,r0,r1
ram:000138ba  st.h r13,0x3130[r1]
ram:000138be  movhi 0x100,r0,r1
ram:000138c2  st.h r0,0x311e[r1]
ram:000138c6  movhi 0x100,r0,r12
ram:000138ca  ld.bu 0x312a[r12],r12
ram:000138ce  cmp r0,r12
ram:000138d0  bnh 0x000138fa
ram:000138d2  movhi 0x100,r0,r1
ram:000138d6  tst1 0x6,0x3116[r1]
ram:000138da  bne 0x000138e8
ram:000138dc  movhi 0x100,r0,r11
ram:000138e0  ld.hu 0x3126[r11],r11
ram:000138e4  cmp r0,r11
ram:000138e6  be 0x000138fa
ram:000138e8  LAB_ram_000138e8: mov 0x1003114,r11
ram:000138ee  ld.bu 0x16[r11],r10
ram:000138f2  add -0x1,r10
ram:000138f4  st.b r10,0x16[r11]
ram:000138f8  br 0x00013902
ram:000138fa  LAB_ram_000138fa: movhi 0x100,r0,r1
ram:000138fe  st.b r0,0x312a[r1]
ram:00013902  LAB_ram_00013902: movhi 0x100,r0,r1
ram:00013906  clr1 0x3,0x3118[r1]
ram:0001390a  movhi 0x100,r0,r1
ram:0001390e  clr1 0x3,0x3117[r1]
ram:00013912  movhi 0x100,r0,r1
ram:00013916  st.b r0,0x310f[r1]
ram:0001391a  movhi 0x100,r0,r1
ram:0001391e  set1 0x4,0x3118[r1]
ram:00013922  mov 0xe,r17
ram:00013924  movhi 0x100,r0,r1
ram:00013928  st.b r17,0x3110[r1]
ram:0001392c  movhi 0x100,r0,r1
ram:00013930  set1 0x1,0x3118[r1]
ram:00013934  movea 0xc7,r0,r16
ram:00013938  movhi 0x100,r0,r1
ram:0001393c  st.h r16,0x310a[r1]
ram:00013940  LAB_ram_00013940: ld.w 0x0[sp],lp
ram:00013944  add 0x4,sp
ram:00013946  jmp [lp]
*/
