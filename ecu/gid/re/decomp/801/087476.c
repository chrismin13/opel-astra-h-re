// FUN_ram_00087476 @ ram:00087476  (326 bytes)

undefined4 * FUN_ram_00087476(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x828), param_1 != (undefined4 *)0x0)) {
    FUN_ram_00087206(param_1,3);
    *param_1 = &DAT_ram_000d93dc;
    param_1[0xfa] = &DAT_ram_000d927c;
    param_1[0xfa] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0xfb) = 0;
    *(undefined1 *)((int)param_1 + 0x3ed) = 0;
    *(undefined2 *)((int)param_1 + 0x3ee) = 0;
    *(undefined1 *)(param_1 + 0xfc) = 1;
    param_1[0xfa] = &DAT_ram_000d9c94;
    param_1[0x13e] = &DAT_ram_000d927c;
    param_1[0x13e] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x13f) = 0;
    *(undefined1 *)((int)param_1 + 0x4fd) = 0;
    *(undefined2 *)((int)param_1 + 0x4fe) = 0;
    *(undefined1 *)(param_1 + 0x140) = 1;
    param_1[0x13e] = &DAT_ram_000d9c94;
    param_1[0x182] = &DAT_ram_000d927c;
    param_1[0x182] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x183) = 0;
    *(undefined1 *)((int)param_1 + 0x60d) = 0;
    *(undefined2 *)((int)param_1 + 0x60e) = 0;
    *(undefined1 *)(param_1 + 0x184) = 1;
    param_1[0x182] = &DAT_ram_000d9c94;
    param_1[0x1c6] = &DAT_ram_000d927c;
    param_1[0x1c6] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x1c7) = 0;
    *(undefined1 *)((int)param_1 + 0x71d) = 0;
    *(undefined2 *)((int)param_1 + 0x71e) = 0;
    *(undefined1 *)(param_1 + 0x1c8) = 1;
    param_1[0x1c6] = &DAT_ram_000d9c94;
    *(undefined1 *)(param_1 + 0xfb) = 10;
    *(undefined1 *)(param_1 + 0x13f) = 0xb;
    *(undefined1 *)(param_1 + 0x183) = 0xc;
    *(undefined1 *)(param_1 + 0x1c7) = 0xd;
    FUN_ram_0008f0a6(param_1,param_1 + 0xfa);
    FUN_ram_0008f0a6(param_1,param_1 + 0x13e);
    FUN_ram_0008f0a6(param_1,param_1 + 0x182);
    FUN_ram_0008f0a6(param_1,param_1 + 0x1c6);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00087476  add -0x8,sp
ram:00087478  st.w lp,0x4[sp]
ram:0008747c  st.w r29,0x0[sp]
ram:00087480  mov r6,r29
ram:00087482  cmp r0,r29
ram:00087484  bne 0x0008749a
ram:00087486  movea 0x828,r0,r6
ram:0008748a  jarl 0x000b6166,lp
ram:0008748e  mov r10,r11
ram:00087490  mov r11,r29
ram:00087492  cmp r0,r29
ram:00087494  bne 0x0008749a
ram:00087496  jr 0x000875ac
ram:0008749a  LAB_ram_0008749a: mov r29,r6
ram:0008749c  mov 0x3,r7
ram:0008749e  jarl 0x00087206,lp
ram:000874a2  mov 0xd93dc,r17
ram:000874a8  st.w r17,0x0[r29]
ram:000874ac  mov 0xd927c,r16
ram:000874b2  st.w r16,0x3e8[r29]
ram:000874b6  mov 0xd9b94,r15
ram:000874bc  st.w r15,0x3e8[r29]
ram:000874c0  st.b r0,0x3ec[r29]
ram:000874c4  st.b r0,0x3ed[r29]
ram:000874c8  st.h r0,0x3ee[r29]
ram:000874cc  mov 0x1,r14
ram:000874ce  st.b r14,0x3f0[r29]
ram:000874d2  mov 0xd9c94,r13
ram:000874d8  st.w r13,0x3e8[r29]
ram:000874dc  mov 0xd927c,r12
ram:000874e2  st.w r12,0x4f8[r29]
ram:000874e6  mov 0xd9b94,r11
ram:000874ec  st.w r11,0x4f8[r29]
ram:000874f0  st.b r0,0x4fc[r29]
ram:000874f4  st.b r0,0x4fd[r29]
ram:000874f8  st.h r0,0x4fe[r29]
ram:000874fc  mov 0x1,r10
ram:000874fe  st.b r10,0x500[r29]
ram:00087502  mov 0xd9c94,r17
ram:00087508  st.w r17,0x4f8[r29]
ram:0008750c  mov 0xd927c,r16
ram:00087512  st.w r16,0x608[r29]
ram:00087516  mov 0xd9b94,r15
ram:0008751c  st.w r15,0x608[r29]
ram:00087520  st.b r0,0x60c[r29]
ram:00087524  st.b r0,0x60d[r29]
ram:00087528  st.h r0,0x60e[r29]
ram:0008752c  mov 0x1,r14
ram:0008752e  st.b r14,0x610[r29]
ram:00087532  mov 0xd9c94,r13
ram:00087538  st.w r13,0x608[r29]
ram:0008753c  mov 0xd927c,r12
ram:00087542  st.w r12,0x718[r29]
ram:00087546  mov 0xd9b94,r11
ram:0008754c  st.w r11,0x718[r29]
ram:00087550  st.b r0,0x71c[r29]
ram:00087554  st.b r0,0x71d[r29]
ram:00087558  st.h r0,0x71e[r29]
ram:0008755c  mov 0x1,r10
ram:0008755e  st.b r10,0x720[r29]
ram:00087562  mov 0xd9c94,r17
ram:00087568  st.w r17,0x718[r29]
ram:0008756c  mov 0xa,r16
ram:0008756e  st.b r16,0x3ec[r29]
ram:00087572  mov 0xb,r15
ram:00087574  st.b r15,0x4fc[r29]
ram:00087578  mov 0xc,r14
ram:0008757a  st.b r14,0x60c[r29]
ram:0008757e  mov 0xd,r13
ram:00087580  st.b r13,0x71c[r29]
ram:00087584  mov r29,r6
ram:00087586  movea 0x3e8,r29,r7
ram:0008758a  jarl 0x0008f0a6,lp
ram:0008758e  mov r29,r6
ram:00087590  movea 0x4f8,r29,r7
ram:00087594  jarl 0x0008f0a6,lp
ram:00087598  mov r29,r6
ram:0008759a  movea 0x608,r29,r7
ram:0008759e  jarl 0x0008f0a6,lp
ram:000875a2  mov r29,r6
ram:000875a4  movea 0x718,r29,r7
ram:000875a8  jarl 0x0008f0a6,lp
ram:000875ac  LAB_ram_000875ac: mov r29,r11
ram:000875ae  mov r11,r10
ram:000875b0  ld.w 0x4[sp],lp
ram:000875b4  ld.w 0x0[sp],r29
ram:000875b8  add 0x8,sp
ram:000875ba  jmp [lp]
*/
