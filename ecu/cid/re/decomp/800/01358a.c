// nm_timer_events @ ram:0001358a  (1126 bytes)

/* Starts and evaluates the token timers (90, 140, 120 ms, 2 s, 10 s) */

void nm_timer_events(void)

{
  byte bVar1;
  byte bVar2;
  
  if ((DAT_ram_010838fd & 1) != 0) {
    DAT_ram_010838fd = DAT_ram_010838fd & 0xfe;
    DAT_ram_010838f7 = 9;
    DAT_ram_010838f8 = 0;
    DAT_ram_010838f2 = 0;
    DAT_ram_01083900 = DAT_ram_01083900 & 0xcd | 8;
    DAT_ram_010838ff = DAT_ram_010838ff & 0xcd;
    DAT_ram_010838fa = 0;
  }
  if (((DAT_ram_010838fc & 0x80) != 0) &&
     (bVar1 = DAT_ram_010838fc & 0x7f, bVar2 = DAT_ram_010838fc & 1, DAT_ram_010838fc = bVar1,
     bVar2 == 0)) {
    DAT_ram_010838f7 = 0;
    bVar1 = DAT_ram_01083900 & 0xe7;
    DAT_ram_010838ff = DAT_ram_010838ff & 0xe7;
    DAT_ram_010838f8 = 0;
    bVar2 = DAT_ram_01083900 & 2;
    DAT_ram_01083900 = bVar1;
    if (bVar2 == 0) {
      DAT_ram_01083900 = bVar1 | 2;
      DAT_ram_010838f2 = 199;
    }
  }
  if ((DAT_ram_010838fc & 1) != 0) {
    DAT_ram_010838f7 = 0;
    bVar1 = DAT_ram_01083900 & 0xd7;
    DAT_ram_010838ff = DAT_ram_010838ff & 0xd7;
    DAT_ram_010838fa = 0;
    bVar2 = DAT_ram_01083900 & 2;
    DAT_ram_01083900 = bVar1;
    if (bVar2 == 0) {
      DAT_ram_01083900 = bVar1 | 2;
      DAT_ram_010838f2 = 199;
    }
    if ((DAT_ram_01083900 & 0x10) == 0) {
      DAT_ram_01083900 = DAT_ram_01083900 | 0x10;
      DAT_ram_010838f8 = 0xe;
    }
  }
  if (((DAT_ram_010838fd & 2) != 0) &&
     (DAT_ram_010838fd = DAT_ram_010838fd & 0xfd, (DAT_ram_01083900 & 0x20) == 0)) {
    DAT_ram_01083900 = DAT_ram_01083900 | 0x20;
    DAT_ram_010838fa = 0xc;
  }
  if (((DAT_ram_010838fc & 0x40) != 0) && ((DAT_ram_01083900 & 4) == 0)) {
    DAT_ram_01083900 = DAT_ram_01083900 | 4;
    DAT_ram_010838f0 = 999;
  }
  if (((DAT_ram_010838fc & 0x40) != 0) && ((DAT_ram_010838fd & 0x10) != 0)) {
    DAT_ram_01083900 = DAT_ram_01083900 | 4;
    DAT_ram_010838f0 = 999;
  }
  if ((DAT_ram_010838fc & 0x40) == 0) {
    DAT_ram_01083900 = DAT_ram_01083900 & 0xfb;
    DAT_ram_010838ff = DAT_ram_010838ff & 0xfb;
    DAT_ram_010838f0 = 0;
  }
  if ((DAT_ram_010838ff & 4) != 0) {
    DAT_ram_010838ff = DAT_ram_010838ff & 0xfb | 0x40;
  }
  if ((DAT_ram_010838ff & 8) != 0) {
    DAT_ram_010838ff = DAT_ram_010838ff & 0xf7;
    DAT_ram_010838f7 = 0;
    DAT_ram_010838f8 = 0xe;
    DAT_ram_010838f2 = 199;
    DAT_ram_01083900 = DAT_ram_01083900 & 0xf7 | 0x92;
    DAT_ram_010838fe = DAT_ram_010838fe | 8;
  }
  if ((DAT_ram_010838fd & 8) != 0) {
    DAT_ram_010838f8 = 0xe;
    bVar1 = DAT_ram_01083900 | 0x10;
    if ((DAT_ram_01083900 & 2) == 0) {
      DAT_ram_010838f2 = 199;
      bVar1 = DAT_ram_01083900 | 0x12;
    }
    DAT_ram_01083900 = bVar1;
    DAT_ram_01083900 = DAT_ram_01083900 | 0x80;
  }
  if ((DAT_ram_010838ff & 0x10) != 0) {
    if (((DAT_ram_010838ff & 0x80) == 0) ||
       ((DAT_ram_010838dc & 0xf) != (int)(uint)DAT_ram_010838dc >> 4)) {
      DAT_ram_010838f8 = 0xe;
      DAT_ram_01083900 = DAT_ram_01083900 | 0x90;
      DAT_ram_010838fd = DAT_ram_010838fd | 4;
      DAT_ram_010838ff = DAT_ram_010838ff & 0xef;
    }
    else {
      DAT_ram_010838fc = DAT_ram_010838fc | 0x20;
      DAT_ram_010838ff = DAT_ram_010838ff & 0xef;
    }
  }
  if ((DAT_ram_010838ff & 0x20) != 0) {
    DAT_ram_010838fa = 0;
    DAT_ram_010838ff = DAT_ram_010838ff & 0xd7;
    DAT_ram_010838f7 = 0;
    DAT_ram_010838f8 = 0xe;
    DAT_ram_010838f2 = 199;
    DAT_ram_01083900 = DAT_ram_01083900 & 0xd7 | 0x92;
  }
  if ((DAT_ram_010838ff & 2) != 0) {
    DAT_ram_010838ff = DAT_ram_010838ff & 0xfd;
    if ((DAT_ram_010838fc & 0x40) == 0) {
      nm_reset();
      bVar1 = DAT_ram_010838fe & 0xdf | 0x80;
      DAT_ram_01083900 = DAT_ram_01083900 | 0x80;
      DAT_ram_01083916 = nm_nodes_wanted;
      DAT_ram_01083918 = DAT_ram_01083906;
      DAT_ram_01083906 = 0;
      if ((DAT_ram_01083912 == '\0') ||
         (((DAT_ram_010838fe & 0x40) == 0 && (DAT_ram_0108390e == 0)))) {
        DAT_ram_01083912 = '\0';
        DAT_ram_010838fe = bVar1;
      }
      else {
        DAT_ram_01083912 = DAT_ram_01083912 + -1;
        DAT_ram_010838fe = bVar1;
      }
    }
    DAT_ram_010838ff = DAT_ram_010838ff & 0xf7;
    DAT_ram_010838f7 = 0;
    DAT_ram_010838f8 = 0xe;
    DAT_ram_01083900 = DAT_ram_01083900 & 0xf7 | 0x12;
    DAT_ram_010838f2 = 199;
  }
  return;
}


/* ---- disassembly ----
ram:0001358a  add -0x4,sp
ram:0001358c  st.w lp,0x0[sp]
ram:00013590  movhi 0x108,r0,r1
ram:00013594  tst1 0x0,0x38fd[r1]
ram:00013598  be 0x000135fc
ram:0001359a  movhi 0x108,r0,r1
ram:0001359e  clr1 0x0,0x38fd[r1]
ram:000135a2  movhi 0x108,r0,r1
ram:000135a6  set1 0x3,0x3900[r1]
ram:000135aa  mov 0x9,r17
ram:000135ac  movhi 0x108,r0,r1
ram:000135b0  st.b r17,0x38f7[r1]
ram:000135b4  movhi 0x108,r0,r1
ram:000135b8  clr1 0x4,0x3900[r1]
ram:000135bc  movhi 0x108,r0,r1
ram:000135c0  clr1 0x4,0x38ff[r1]
ram:000135c4  movhi 0x108,r0,r1
ram:000135c8  st.b r0,0x38f8[r1]
ram:000135cc  movhi 0x108,r0,r1
ram:000135d0  clr1 0x1,0x3900[r1]
ram:000135d4  movhi 0x108,r0,r1
ram:000135d8  clr1 0x1,0x38ff[r1]
ram:000135dc  movhi 0x108,r0,r1
ram:000135e0  st.h r0,0x38f2[r1]
ram:000135e4  movhi 0x108,r0,r1
ram:000135e8  clr1 0x5,0x3900[r1]
ram:000135ec  movhi 0x108,r0,r1
ram:000135f0  clr1 0x5,0x38ff[r1]
ram:000135f4  movhi 0x108,r0,r1
ram:000135f8  st.b r0,0x38fa[r1]
ram:000135fc  LAB_ram_000135fc: movhi 0x108,r0,r1
ram:00013600  tst1 0x7,0x38fc[r1]
ram:00013604  be 0x00013666
ram:00013606  movhi 0x108,r0,r1
ram:0001360a  clr1 0x7,0x38fc[r1]
ram:0001360e  movhi 0x108,r0,r1
ram:00013612  tst1 0x0,0x38fc[r1]
ram:00013616  bne 0x00013666
ram:00013618  movhi 0x108,r0,r1
ram:0001361c  clr1 0x3,0x3900[r1]
ram:00013620  movhi 0x108,r0,r1
ram:00013624  clr1 0x3,0x38ff[r1]
ram:00013628  movhi 0x108,r0,r1
ram:0001362c  st.b r0,0x38f7[r1]
ram:00013630  movhi 0x108,r0,r1
ram:00013634  clr1 0x4,0x3900[r1]
ram:00013638  movhi 0x108,r0,r1
ram:0001363c  clr1 0x4,0x38ff[r1]
ram:00013640  movhi 0x108,r0,r1
ram:00013644  st.b r0,0x38f8[r1]
ram:00013648  movhi 0x108,r0,r1
ram:0001364c  tst1 0x1,0x3900[r1]
ram:00013650  bne 0x00013666
ram:00013652  movhi 0x108,r0,r1
ram:00013656  set1 0x1,0x3900[r1]
ram:0001365a  movea 0xc7,r0,r16
ram:0001365e  movhi 0x108,r0,r1
ram:00013662  st.h r16,0x38f2[r1]
ram:00013666  LAB_ram_00013666: movhi 0x108,r0,r1
ram:0001366a  tst1 0x0,0x38fc[r1]
ram:0001366e  be 0x000136da
ram:00013670  movhi 0x108,r0,r1
ram:00013674  clr1 0x3,0x3900[r1]
ram:00013678  movhi 0x108,r0,r1
ram:0001367c  clr1 0x3,0x38ff[r1]
ram:00013680  movhi 0x108,r0,r1
ram:00013684  st.b r0,0x38f7[r1]
ram:00013688  movhi 0x108,r0,r1
ram:0001368c  clr1 0x5,0x3900[r1]
ram:00013690  movhi 0x108,r0,r1
ram:00013694  clr1 0x5,0x38ff[r1]
ram:00013698  movhi 0x108,r0,r1
ram:0001369c  st.b r0,0x38fa[r1]
ram:000136a0  movhi 0x108,r0,r1
ram:000136a4  tst1 0x1,0x3900[r1]
ram:000136a8  bne 0x000136be
ram:000136aa  movhi 0x108,r0,r1
ram:000136ae  set1 0x1,0x3900[r1]
ram:000136b2  movea 0xc7,r0,r15
ram:000136b6  movhi 0x108,r0,r1
ram:000136ba  st.h r15,0x38f2[r1]
ram:000136be  LAB_ram_000136be: movhi 0x108,r0,r1
ram:000136c2  tst1 0x4,0x3900[r1]
ram:000136c6  bne 0x000136da
ram:000136c8  movhi 0x108,r0,r1
ram:000136cc  set1 0x4,0x3900[r1]
ram:000136d0  mov 0xe,r14
ram:000136d2  movhi 0x108,r0,r1
ram:000136d6  st.b r14,0x38f8[r1]
ram:000136da  LAB_ram_000136da: movhi 0x108,r0,r1
ram:000136de  tst1 0x1,0x38fd[r1]
ram:000136e2  be 0x00013708
ram:000136e4  movhi 0x108,r0,r1
ram:000136e8  clr1 0x1,0x38fd[r1]
ram:000136ec  movhi 0x108,r0,r1
ram:000136f0  tst1 0x5,0x3900[r1]
ram:000136f4  bne 0x00013708
ram:000136f6  movhi 0x108,r0,r1
ram:000136fa  set1 0x5,0x3900[r1]
ram:000136fe  mov 0xc,r13
ram:00013700  movhi 0x108,r0,r1
ram:00013704  st.b r13,0x38fa[r1]
ram:00013708  LAB_ram_00013708: movhi 0x108,r0,r1
ram:0001370c  tst1 0x6,0x38fc[r1]
ram:00013710  be 0x00013730
ram:00013712  movhi 0x108,r0,r1
ram:00013716  tst1 0x2,0x3900[r1]
ram:0001371a  bne 0x00013730
ram:0001371c  movhi 0x108,r0,r1
ram:00013720  set1 0x2,0x3900[r1]
ram:00013724  movea 0x3e7,r0,r12
ram:00013728  movhi 0x108,r0,r1
ram:0001372c  st.h r12,0x38f0[r1]
ram:00013730  LAB_ram_00013730: movhi 0x108,r0,r1
ram:00013734  tst1 0x6,0x38fc[r1]
ram:00013738  be 0x00013758
ram:0001373a  movhi 0x108,r0,r1
ram:0001373e  tst1 0x4,0x38fd[r1]
ram:00013742  be 0x00013758
ram:00013744  movhi 0x108,r0,r1
ram:00013748  set1 0x2,0x3900[r1]
ram:0001374c  movea 0x3e7,r0,r11
ram:00013750  movhi 0x108,r0,r1
ram:00013754  st.h r11,0x38f0[r1]
ram:00013758  LAB_ram_00013758: movhi 0x108,r0,r1
ram:0001375c  tst1 0x6,0x38fc[r1]
ram:00013760  bne 0x0001377a
ram:00013762  movhi 0x108,r0,r1
ram:00013766  clr1 0x2,0x3900[r1]
ram:0001376a  movhi 0x108,r0,r1
ram:0001376e  clr1 0x2,0x38ff[r1]
ram:00013772  movhi 0x108,r0,r1
ram:00013776  st.h r0,0x38f0[r1]
ram:0001377a  LAB_ram_0001377a: movhi 0x108,r0,r1
ram:0001377e  tst1 0x2,0x38ff[r1]
ram:00013782  be 0x00013794
ram:00013784  movhi 0x108,r0,r1
ram:00013788  clr1 0x2,0x38ff[r1]
ram:0001378c  movhi 0x108,r0,r1
ram:00013790  set1 0x6,0x38ff[r1]
ram:00013794  LAB_ram_00013794: movhi 0x108,r0,r1
ram:00013798  tst1 0x3,0x38ff[r1]
ram:0001379c  be 0x000137f4
ram:0001379e  movhi 0x108,r0,r1
ram:000137a2  clr1 0x3,0x3900[r1]
ram:000137a6  movhi 0x108,r0,r1
ram:000137aa  clr1 0x3,0x38ff[r1]
ram:000137ae  movhi 0x108,r0,r1
ram:000137b2  st.b r0,0x38f7[r1]
ram:000137b6  movhi 0x108,r0,r1
ram:000137ba  set1 0x4,0x3900[r1]
ram:000137be  mov 0xe,r10
ram:000137c0  movhi 0x108,r0,r1
ram:000137c4  st.b r10,0x38f8[r1]
ram:000137c8  movhi 0x108,r0,r1
ram:000137cc  set1 0x1,0x3900[r1]
ram:000137d0  movea 0xc7,r0,r17
ram:000137d4  movhi 0x108,r0,r1
ram:000137d8  st.h r17,0x38f2[r1]
ram:000137dc  movhi 0x108,r0,r1
ram:000137e0  clr1 0x3,0x38ff[r1]
ram:000137e4  movhi 0x108,r0,r1
ram:000137e8  set1 0x7,0x3900[r1]
ram:000137ec  movhi 0x108,r0,r1
ram:000137f0  set1 0x3,0x38fe[r1]
ram:000137f4  LAB_ram_000137f4: movhi 0x108,r0,r1
ram:000137f8  tst1 0x3,0x38fd[r1]
ram:000137fc  be 0x00013836
ram:000137fe  movhi 0x108,r0,r1
ram:00013802  set1 0x4,0x3900[r1]
ram:00013806  mov 0xe,r16
ram:00013808  movhi 0x108,r0,r1
ram:0001380c  st.b r16,0x38f8[r1]
ram:00013810  movhi 0x108,r0,r1
ram:00013814  tst1 0x1,0x3900[r1]
ram:00013818  bne 0x0001382e
ram:0001381a  movhi 0x108,r0,r1
ram:0001381e  set1 0x1,0x3900[r1]
ram:00013822  movea 0xc7,r0,r15
ram:00013826  movhi 0x108,r0,r1
ram:0001382a  st.h r15,0x38f2[r1]
ram:0001382e  LAB_ram_0001382e: movhi 0x108,r0,r1
ram:00013832  set1 0x7,0x3900[r1]
ram:00013836  LAB_ram_00013836: movhi 0x108,r0,r1
ram:0001383a  tst1 0x4,0x38ff[r1]
ram:0001383e  be 0x0001389e
ram:00013840  movhi 0x108,r0,r1
ram:00013844  clr1 0x4,0x38ff[r1]
ram:00013848  movhi 0x108,r0,r1
ram:0001384c  tst1 0x7,0x38ff[r1]
ram:00013850  be 0x0001387c
ram:00013852  movhi 0x108,r0,r14
ram:00013856  ld.bu 0x38dc[r14],r14
ram:0001385a  andi 0xf,r14,r13
ram:0001385e  movhi 0x108,r0,r12
ram:00013862  ld.bu 0x38dc[r12],r12
ram:00013866  mov r12,r11
ram:00013868  sar 0x4,r11
ram:0001386a  andi 0xf,r11,r10
ram:0001386e  cmp r10,r13
ram:00013870  bne 0x0001387c
ram:00013872  movhi 0x108,r0,r1
ram:00013876  set1 0x5,0x38fc[r1]
ram:0001387a  br 0x0001389e
ram:0001387c  LAB_ram_0001387c: movhi 0x108,r0,r1
ram:00013880  set1 0x4,0x3900[r1]
ram:00013884  mov 0xe,r17
ram:00013886  movhi 0x108,r0,r1
ram:0001388a  st.b r17,0x38f8[r1]
ram:0001388e  movhi 0x108,r0,r1
ram:00013892  set1 0x7,0x3900[r1]
ram:00013896  movhi 0x108,r0,r1
ram:0001389a  set1 0x2,0x38fd[r1]
ram:0001389e  LAB_ram_0001389e: movhi 0x108,r0,r1
ram:000138a2  tst1 0x5,0x38ff[r1]
ram:000138a6  be 0x0001390e
ram:000138a8  movhi 0x108,r0,r1
ram:000138ac  clr1 0x5,0x3900[r1]
ram:000138b0  movhi 0x108,r0,r1
ram:000138b4  clr1 0x5,0x38ff[r1]
ram:000138b8  movhi 0x108,r0,r1
ram:000138bc  st.b r0,0x38fa[r1]
ram:000138c0  movhi 0x108,r0,r1
ram:000138c4  clr1 0x3,0x3900[r1]
ram:000138c8  movhi 0x108,r0,r1
ram:000138cc  clr1 0x3,0x38ff[r1]
ram:000138d0  movhi 0x108,r0,r1
ram:000138d4  st.b r0,0x38f7[r1]
ram:000138d8  movhi 0x108,r0,r1
ram:000138dc  set1 0x4,0x3900[r1]
ram:000138e0  mov 0xe,r16
ram:000138e2  movhi 0x108,r0,r1
ram:000138e6  st.b r16,0x38f8[r1]
ram:000138ea  movhi 0x108,r0,r1
ram:000138ee  set1 0x1,0x3900[r1]
ram:000138f2  movea 0xc7,r0,r15
ram:000138f6  movhi 0x108,r0,r1
ram:000138fa  st.h r15,0x38f2[r1]
ram:000138fe  movhi 0x108,r0,r1
ram:00013902  set1 0x7,0x3900[r1]
ram:00013906  movhi 0x108,r0,r1
ram:0001390a  clr1 0x5,0x38ff[r1]
ram:0001390e  LAB_ram_0001390e: movhi 0x108,r0,r1
ram:00013912  tst1 0x1,0x38ff[r1]
ram:00013916  be 0x000139e8
ram:00013918  movhi 0x108,r0,r1
ram:0001391c  clr1 0x1,0x38ff[r1]
ram:00013920  movhi 0x108,r0,r1
ram:00013924  tst1 0x6,0x38fc[r1]
ram:00013928  bne 0x000139aa
ram:0001392a  jarl 0x0001235c,lp
ram:0001392e  movhi 0x108,r0,r1
ram:00013932  clr1 0x5,0x38fe[r1]
ram:00013936  movhi 0x108,r0,r1
ram:0001393a  set1 0x7,0x38fe[r1]
ram:0001393e  movhi 0x108,r0,r1
ram:00013942  set1 0x7,0x3900[r1]
ram:00013946  movhi 0x10d,r0,r14
ram:0001394a  ld.hu 0x3fb6[r14],r14
ram:0001394e  movhi 0x108,r0,r1
ram:00013952  st.h r14,0x3916[r1]
ram:00013956  movhi 0x108,r0,r13
ram:0001395a  ld.hu 0x3906[r13],r13
ram:0001395e  movhi 0x108,r0,r1
ram:00013962  st.h r13,0x3918[r1]
ram:00013966  movhi 0x108,r0,r1
ram:0001396a  st.h r0,0x3906[r1]
ram:0001396e  movhi 0x108,r0,r12
ram:00013972  ld.bu 0x3912[r12],r12
ram:00013976  cmp r0,r12
ram:00013978  bnh 0x000139a2
ram:0001397a  movhi 0x108,r0,r1
ram:0001397e  tst1 0x6,0x38fe[r1]
ram:00013982  bne 0x00013990
ram:00013984  movhi 0x108,r0,r11
ram:00013988  ld.hu 0x390e[r11],r11
ram:0001398c  cmp r0,r11
ram:0001398e  be 0x000139a2
ram:00013990  LAB_ram_00013990: mov 0x10838fc,r11
ram:00013996  ld.bu 0x16[r11],r10
ram:0001399a  add -0x1,r10
ram:0001399c  st.b r10,0x16[r11]
ram:000139a0  br 0x000139aa
ram:000139a2  LAB_ram_000139a2: movhi 0x108,r0,r1
ram:000139a6  st.b r0,0x3912[r1]
ram:000139aa  LAB_ram_000139aa: movhi 0x108,r0,r1
ram:000139ae  clr1 0x3,0x3900[r1]
ram:000139b2  movhi 0x108,r0,r1
ram:000139b6  clr1 0x3,0x38ff[r1]
ram:000139ba  movhi 0x108,r0,r1
ram:000139be  st.b r0,0x38f7[r1]
ram:000139c2  movhi 0x108,r0,r1
ram:000139c6  set1 0x4,0x3900[r1]
ram:000139ca  mov 0xe,r17
ram:000139cc  movhi 0x108,r0,r1
ram:000139d0  st.b r17,0x38f8[r1]
ram:000139d4  movhi 0x108,r0,r1
ram:000139d8  set1 0x1,0x3900[r1]
ram:000139dc  movea 0xc7,r0,r16
ram:000139e0  movhi 0x108,r0,r1
ram:000139e4  st.h r16,0x38f2[r1]
ram:000139e8  LAB_ram_000139e8: ld.w 0x0[sp],lp
ram:000139ec  add 0x4,sp
ram:000139ee  jmp [lp]
*/
