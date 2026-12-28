// FUN_ram_000505f6 @ ram:000505f6  (328 bytes)

undefined4 * FUN_ram_000505f6(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x178fc), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000cde1c;
    FUN_ram_0004ff98(param_1 + 1);
    FUN_ram_00050026(param_1 + 0x13ed);
    FUN_ram_000500b0(param_1 + 0x15eb);
    FUN_ram_0005013e(param_1 + 0x271b);
    FUN_ram_000501cc(param_1 + 0x316b);
    FUN_ram_0005025a(param_1 + 0x410b);
    FUN_ram_000502e2(param_1 + 0x416b);
    FUN_ram_0005036e(param_1 + 0x4858);
    FUN_ram_000503fa(param_1 + 0x4e16);
    FUN_ram_00050486(param_1 + 0x51fe);
    FUN_ram_00050514(param_1 + 0x55de);
    FUN_ram_0005059e(param_1 + 0x5606);
    FUN_ram_00060b50(param_1 + 0x56d2);
    FUN_ram_0004fd5e(param_1 + 0x5705);
    FUN_ram_0005fbaa(param_1 + 0x5bd6);
    FUN_ram_0005b51c(param_1 + 0x5be6);
    FUN_ram_0005b51c(param_1 + 0x5c48);
    FUN_ram_0005b51c(param_1 + 0x5caa);
    FUN_ram_0005b51c(param_1 + 0x5d0c);
    FUN_ram_0005b51c(param_1 + 0x5d6e);
    FUN_ram_0005b51c(param_1 + 0x5dd0);
    *(undefined1 *)(param_1 + 0x5704) = 0;
    *(undefined2 *)(param_1 + 0x5e32) = 0x25c0;
    *(undefined2 *)((int)param_1 + 0x178ca) = 0x20;
    *(undefined2 *)(param_1 + 0x5e33) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000505f6  add -0x8,sp
ram:000505f8  st.w lp,0x4[sp]
ram:000505fc  st.w r29,0x0[sp]
ram:00050600  mov r6,r29
ram:00050602  cmp r0,r29
ram:00050604  bne 0x0005061a
ram:00050606  mov 0x178fc,r6
ram:0005060c  jarl 0x000b52a6,lp
ram:00050610  mov r10,r29
ram:00050612  cmp r0,r29
ram:00050614  bne 0x0005061a
ram:00050616  jr 0x00050730
ram:0005061a  LAB_ram_0005061a: mov 0xcde1c,r16
ram:00050620  st.w r16,0x0[r29]
ram:00050624  movea 0x4,r29,r6
ram:00050628  jarl 0x0004ff98,lp
ram:0005062c  movea 0x4fb4,r29,r6
ram:00050630  jarl 0x00050026,lp
ram:00050634  movea 0x57ac,r29,r6
ram:00050638  jarl 0x000500b0,lp
ram:0005063c  movhi 0x1,r29,r6
ram:00050640  movea -0x6394,r6,r6
ram:00050644  jarl 0x0005013e,lp
ram:00050648  movhi 0x1,r29,r6
ram:0005064c  movea -0x3a54,r6,r6
ram:00050650  jarl 0x000501cc,lp
ram:00050654  movhi 0x1,r29,r6
ram:00050658  movea 0x42c,r6,r6
ram:0005065c  jarl 0x0005025a,lp
ram:00050660  movhi 0x1,r29,r6
ram:00050664  movea 0x5ac,r6,r6
ram:00050668  jarl 0x000502e2,lp
ram:0005066c  movhi 0x1,r29,r6
ram:00050670  movea 0x2160,r6,r6
ram:00050674  jarl 0x0005036e,lp
ram:00050678  movhi 0x1,r29,r6
ram:0005067c  movea 0x3858,r6,r6
ram:00050680  jarl 0x000503fa,lp
ram:00050684  movhi 0x1,r29,r6
ram:00050688  movea 0x47f8,r6,r6
ram:0005068c  jarl 0x00050486,lp
ram:00050690  movhi 0x1,r29,r6
ram:00050694  movea 0x5778,r6,r6
ram:00050698  jarl 0x00050514,lp
ram:0005069c  movhi 0x1,r29,r6
ram:000506a0  movea 0x5818,r6,r6
ram:000506a4  jarl 0x0005059e,lp
ram:000506a8  movhi 0x1,r29,r6
ram:000506ac  movea 0x5b48,r6,r6
ram:000506b0  jarl 0x00060b50,lp
ram:000506b4  movhi 0x1,r29,r6
ram:000506b8  movea 0x5c14,r6,r6
ram:000506bc  jarl 0x0004fd5e,lp
ram:000506c0  movhi 0x1,r29,r6
ram:000506c4  movea 0x6f58,r6,r6
ram:000506c8  jarl 0x0005fbaa,lp
ram:000506cc  movhi 0x1,r29,r6
ram:000506d0  movea 0x6f98,r6,r6
ram:000506d4  jarl 0x0005b51c,lp
ram:000506d8  movhi 0x1,r29,r6
ram:000506dc  movea 0x7120,r6,r6
ram:000506e0  jarl 0x0005b51c,lp
ram:000506e4  movhi 0x1,r29,r6
ram:000506e8  movea 0x72a8,r6,r6
ram:000506ec  jarl 0x0005b51c,lp
ram:000506f0  movhi 0x1,r29,r6
ram:000506f4  movea 0x7430,r6,r6
ram:000506f8  jarl 0x0005b51c,lp
ram:000506fc  movhi 0x1,r29,r6
ram:00050700  movea 0x75b8,r6,r6
ram:00050704  jarl 0x0005b51c,lp
ram:00050708  movhi 0x1,r29,r6
ram:0005070c  movea 0x7740,r6,r6
ram:00050710  jarl 0x0005b51c,lp
ram:00050714  movhi 0x1,r29,r18
ram:00050718  st.b r0,0x5c10[r18]
ram:0005071c  movea 0x25c0,r0,r15
ram:00050720  st.h r15,0x78c8[r18]
ram:00050724  movea 0x20,r0,r14
ram:00050728  st.h r14,0x78ca[r18]
ram:0005072c  st.h r0,0x78cc[r18]
ram:00050730  LAB_ram_00050730: mov r29,r10
ram:00050732  ld.w 0x0[sp],r29
ram:00050736  ld.w 0x4[sp],lp
ram:0005073a  add 0x8,sp
ram:0005073c  jmp [lp]
*/
