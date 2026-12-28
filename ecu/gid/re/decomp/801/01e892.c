// FUN_ram_0001e892 @ ram:0001e892  (378 bytes)

void FUN_ram_0001e892(void)

{
  int iVar1;
  
  DAT_ram_01003374 = &DAT_ram_01003398;
  DAT_ram_01003370 = 0xff;
  DAT_ram_0100337f = 0;
  FUN_ram_000acc18(&DAT_ram_0100336d,0,3);
  DAT_ram_01003338 = 0;
  DAT_ram_0100333c = 0;
  DAT_ram_01003340 = 0;
  DAT_ram_01003344 = 0;
  DAT_ram_01003330 = 0;
  DAT_ram_0100332c = 0;
  DAT_ram_01003348 = 0xffff;
  DAT_ram_0100334a = 0xffff;
  DAT_ram_0100334c = 0xffff;
  DAT_ram_0100334e = 0xffff;
  DAT_ram_01003356 = 0;
  DAT_ram_01003357 = 0;
  DAT_ram_01003359 = 0;
  DAT_ram_0100335a = 0;
  DAT_ram_0100335b = 0;
  DAT_ram_0100335c = 0;
  DAT_ram_0100335d = 0;
  DAT_ram_0100335e = 0;
  DAT_ram_0100335f = 0;
  DAT_ram_01003361 = 0;
  DAT_ram_01003362 = 0;
  DAT_ram_01003363 = 0;
  DAT_ram_01003364 = 0;
  DAT_ram_01003365 = 0;
  DAT_ram_01003366 = 0;
  DAT_ram_01003367 = 0;
  DAT_ram_01003368 = 0;
  DAT_ram_01003369 = 0;
  DAT_ram_0100336a = 2;
  iVar1 = FUN_ram_000415cc();
  if ((iVar1 == 0xff) || (iVar1 = FUN_ram_000415d2(), iVar1 != 0)) {
    DAT_ram_01003358 = 1;
    DAT_ram_01003350 = 0xffff;
  }
  else {
    DAT_ram_01003358 = 0;
    DAT_ram_01003350 = 1000;
  }
  FUN_ram_0001e680();
  return;
}


/* ---- disassembly ----
ram:0001e892  add -0x4,sp
ram:0001e894  st.w lp,0x0[sp]
ram:0001e898  mov 0x1003398,r17
ram:0001e89e  movhi 0x100,r0,r1
ram:0001e8a2  st.w r17,0x3374[r1]
ram:0001e8a6  movea 0xff,r0,r16
ram:0001e8aa  movhi 0x100,r0,r1
ram:0001e8ae  st.h r16,0x3370[r1]
ram:0001e8b2  movhi 0x100,r0,r1
ram:0001e8b6  st.b r0,0x337f[r1]
ram:0001e8ba  mov 0x100336d,r6
ram:0001e8c0  mov 0x0,r7
ram:0001e8c2  mov 0x3,r8
ram:0001e8c4  jarl 0x000acc18,lp
ram:0001e8c8  movhi 0x100,r0,r1
ram:0001e8cc  st.w r0,0x3338[r1]
ram:0001e8d0  movhi 0x100,r0,r1
ram:0001e8d4  st.w r0,0x333c[r1]
ram:0001e8d8  movhi 0x100,r0,r1
ram:0001e8dc  st.w r0,0x3340[r1]
ram:0001e8e0  movhi 0x100,r0,r1
ram:0001e8e4  st.w r0,0x3344[r1]
ram:0001e8e8  movhi 0x100,r0,r1
ram:0001e8ec  st.w r0,0x3330[r1]
ram:0001e8f0  movhi 0x100,r0,r1
ram:0001e8f4  st.w r0,0x332c[r1]
ram:0001e8f8  ori 0xffff,r0,r15
ram:0001e8fc  movhi 0x100,r0,r1
ram:0001e900  st.h r15,0x3348[r1]
ram:0001e904  ori 0xffff,r0,r14
ram:0001e908  movhi 0x100,r0,r1
ram:0001e90c  st.h r14,0x334a[r1]
ram:0001e910  ori 0xffff,r0,r13
ram:0001e914  movhi 0x100,r0,r1
ram:0001e918  st.h r13,0x334c[r1]
ram:0001e91c  ori 0xffff,r0,r12
ram:0001e920  movhi 0x100,r0,r1
ram:0001e924  st.h r12,0x334e[r1]
ram:0001e928  movhi 0x100,r0,r1
ram:0001e92c  st.b r0,0x3356[r1]
ram:0001e930  movhi 0x100,r0,r1
ram:0001e934  st.b r0,0x3357[r1]
ram:0001e938  movhi 0x100,r0,r1
ram:0001e93c  st.b r0,0x3359[r1]
ram:0001e940  movhi 0x100,r0,r1
ram:0001e944  st.b r0,0x335a[r1]
ram:0001e948  movhi 0x100,r0,r1
ram:0001e94c  st.b r0,0x335b[r1]
ram:0001e950  movhi 0x100,r0,r1
ram:0001e954  st.b r0,0x335c[r1]
ram:0001e958  movhi 0x100,r0,r1
ram:0001e95c  st.b r0,0x335d[r1]
ram:0001e960  movhi 0x100,r0,r1
ram:0001e964  st.b r0,0x335e[r1]
ram:0001e968  movhi 0x100,r0,r1
ram:0001e96c  st.b r0,0x335f[r1]
ram:0001e970  movhi 0x100,r0,r1
ram:0001e974  st.b r0,0x3361[r1]
ram:0001e978  movhi 0x100,r0,r1
ram:0001e97c  st.b r0,0x3362[r1]
ram:0001e980  movhi 0x100,r0,r1
ram:0001e984  st.b r0,0x3363[r1]
ram:0001e988  movhi 0x100,r0,r1
ram:0001e98c  st.b r0,0x3364[r1]
ram:0001e990  movhi 0x100,r0,r1
ram:0001e994  st.b r0,0x3365[r1]
ram:0001e998  movhi 0x100,r0,r1
ram:0001e99c  st.b r0,0x3366[r1]
ram:0001e9a0  movhi 0x100,r0,r1
ram:0001e9a4  st.b r0,0x3367[r1]
ram:0001e9a8  movhi 0x100,r0,r1
ram:0001e9ac  st.b r0,0x3368[r1]
ram:0001e9b0  movhi 0x100,r0,r1
ram:0001e9b4  st.b r0,0x3369[r1]
ram:0001e9b8  mov 0x2,r11
ram:0001e9ba  movhi 0x100,r0,r1
ram:0001e9be  st.b r11,0x336a[r1]
ram:0001e9c2  jarl 0x000415cc,lp
ram:0001e9c6  addi -0xff,r10,r0
ram:0001e9ca  be 0x0001e9d4
ram:0001e9cc  jarl 0x000415d2,lp
ram:0001e9d0  cmp r0,r10
ram:0001e9d2  bnh 0x0001e9ec
ram:0001e9d4  LAB_ram_0001e9d4: mov 0x1,r10
ram:0001e9d6  movhi 0x100,r0,r1
ram:0001e9da  st.b r10,0x3358[r1]
ram:0001e9de  ori 0xffff,r0,r17
ram:0001e9e2  movhi 0x100,r0,r1
ram:0001e9e6  st.h r17,0x3350[r1]
ram:0001e9ea  br 0x0001ea00
ram:0001e9ec  LAB_ram_0001e9ec: movhi 0x100,r0,r1
ram:0001e9f0  st.b r0,0x3358[r1]
ram:0001e9f4  movea 0x3e8,r0,r16
ram:0001e9f8  movhi 0x100,r0,r1
ram:0001e9fc  st.h r16,0x3350[r1]
ram:0001ea00  LAB_ram_0001ea00: jarl 0x0001e680,lp
ram:0001ea04  ld.w 0x0[sp],lp
ram:0001ea08  add 0x4,sp
ram:0001ea0a  jmp [lp]
*/
